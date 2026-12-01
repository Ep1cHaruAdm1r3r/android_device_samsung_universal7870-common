/*
 * Copyright (C) 2026 The LineageOS Project
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <stddef.h>
#include "fmr.h"

static struct fm_fake_channel_t s_fake_chan = {
    .size = 0,
    .chan = NULL,
};

extern "C" int CUST_get_cfg(struct CUST_cfg_ds *cfg)
{
    if (cfg == NULL)
        return -1;

    cfg->chip = 0x4343;
    cfg->band = FM_BAND_UE;
    cfg->low_band = 875;
    cfg->high_band = 1080;
    cfg->seek_space = 1;
    cfg->max_scan_num = 30;
    cfg->seek_lev = 4;
    cfg->scan_sort = 1;
    cfg->short_ana_sup = 0;
    cfg->rssi_th_l2 = -92;
    cfg->fake_chan = &s_fake_chan;
    return 0;
}
