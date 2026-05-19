Import("env")
import os
import shutil

VERSION = env.GetProjectOption("custom_fw_version")
PROJECT_NAME = env.GetProjectOption("custom_project_name")
PCB = env.GetProjectOption("custom_PCB_version")


def rename_firmware(source, target, env):
    firmware_path = str(target[0])
    firmware_dir = os.path.dirname(firmware_path)
    new_name = os.path.join(
        firmware_dir,
        f"{PROJECT_NAME}_{PCB}_V{VERSION}.hex",
    )

    if os.path.exists(firmware_path):
        shutil.copy(firmware_path, new_name)
        print(f"\nFirmware saved as: {new_name}")
        print(f"Original file: {firmware_path}\n")


env.AddPostAction("$BUILD_DIR/${PROGNAME}.hex", rename_firmware)
env.Append(CPPDEFINES=[("FW_VERSION", f'\\"{VERSION}\\"')])
