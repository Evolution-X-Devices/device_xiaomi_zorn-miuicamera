/*
 * SPDX-FileCopyrightText: The LineageOS Project
 * SPDX-License-Identifier: Apache-2.0
 */

#include <stdbool.h>
#include <stdint.h>

int32_t _ZN7android19lockImageFromBufferENS_2spINS_13GraphicBufferEEEjRKNS_4RectEiPNS_11CpuConsumer12LockedBufferE(
        void* buffer, uint32_t usage, const void* rect, int fence_fd, void* image);

int32_t _ZN7android19lockImageFromBufferENS_2spINS_13GraphicBufferEEEjRKNS_4RectEiPNS_11CpuConsumer12LockedBufferEb(
        void* buffer, uint32_t usage, const void* rect, int fence_fd, void* image,
        bool unused __attribute__((unused))) {
    return _ZN7android19lockImageFromBufferENS_2spINS_13GraphicBufferEEEjRKNS_4RectEiPNS_11CpuConsumer12LockedBufferE(
            buffer, usage, rect, fence_fd, image);
}
