#!/bin/bash
# vendorsetup.sh for universal7870-common

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
if [ -f "${SCRIPT_DIR}/patches/apply-patches.sh" ]; then
    bash "${SCRIPT_DIR}/patches/apply-patches.sh"
fi

if [ -z "${BUILD_NUMBER}" ]; then
    export BUILD_NUMBER="$(date +%Y%m%d)"
fi

