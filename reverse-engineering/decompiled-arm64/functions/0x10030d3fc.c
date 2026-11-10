// rea decompile_all
// name: FUN_10030d3fc
// address: 0x10030d3fc
// body: available
// range: 0x10030d3fc-0x10030db17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10030db14 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030d3fc(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 *param_4,
                  undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,ulong param_8)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auStack_2948 [72];
  undefined1 auStack_2900 [72];
  undefined1 auStack_28b8 [72];
  undefined1 auStack_2870 [72];
  undefined1 auStack_2828 [72];
  undefined1 auStack_27e0 [72];
  undefined1 auStack_2798 [72];
  undefined1 auStack_2750 [72];
  undefined1 auStack_2708 [72];
  undefined1 auStack_26c0 [72];
  undefined1 auStack_2678 [72];
  undefined1 auStack_2630 [72];
  undefined1 auStack_25e8 [72];
  undefined1 auStack_25a0 [72];
  undefined1 auStack_2558 [72];
  undefined1 auStack_2510 [72];
  undefined1 auStack_24c8 [144];
  undefined1 auStack_2438 [144];
  undefined1 auStack_23a8 [144];
  undefined1 auStack_2318 [144];
  undefined1 auStack_2288 [72];
  undefined1 auStack_2240 [72];
  undefined1 auStack_21f8 [72];
  undefined1 auStack_21b0 [72];
  undefined1 auStack_2168 [72];
  undefined1 auStack_2120 [72];
  undefined1 auStack_20d8 [72];
  undefined1 auStack_2090 [4464];
  undefined1 auStack_f20 [72];
  undefined1 auStack_ed8 [72];
  undefined1 auStack_e90 [144];
  undefined1 auStack_e00 [144];
  undefined1 auStack_d70 [144];
  undefined1 auStack_ce0 [144];
  undefined1 auStack_c50 [144];
  undefined1 auStack_bc0 [144];
  undefined1 auStack_b30 [144];
  undefined1 auStack_aa0 [144];
  undefined1 auStack_a10 [144];
  undefined1 auStack_980 [144];
  undefined8 local_8f0;
  undefined8 uStack_8e8;
  undefined8 uStack_8e0;
  undefined8 uStack_8d8;
  undefined8 local_8d0;
  undefined8 uStack_8c8;
  undefined8 uStack_8c0;
  undefined8 uStack_8b8;
  undefined8 local_8b0;
  undefined8 uStack_8a8;
  undefined8 uStack_8a0;
  undefined8 uStack_898;
  undefined8 local_890;
  undefined8 uStack_888;
  undefined8 uStack_880;
  undefined8 uStack_878;
  undefined8 local_870;
  undefined8 uStack_868;
  undefined8 uStack_860;
  undefined8 uStack_858;
  undefined8 local_850;
  undefined8 uStack_848;
  undefined8 uStack_840;
  undefined8 uStack_838;
  undefined8 local_830;
  undefined8 uStack_828;
  undefined8 local_820;
  undefined8 local_818;
  undefined8 uStack_810;
  undefined8 local_808;
  undefined8 uStack_800;
  undefined8 local_7f8;
  undefined8 uStack_7f0;
  undefined8 local_7e8;
  undefined8 uStack_7e0;
  undefined8 uStack_7d8;
  undefined8 uStack_7d0;
  undefined8 local_7c8;
  undefined8 uStack_7c0;
  undefined8 uStack_7b8;
  undefined8 uStack_7b0;
  undefined8 local_7a8;
  undefined8 uStack_7a0;
  undefined8 uStack_798;
  undefined8 uStack_790;
  undefined8 local_788;
  undefined8 uStack_780;
  undefined8 uStack_778;
  undefined8 uStack_770;
  undefined8 local_768;
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined8 uStack_750;
  undefined8 local_748;
  undefined8 local_740;
  undefined8 uStack_738;
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined8 local_720;
  undefined8 uStack_718;
  undefined8 uStack_710;
  undefined8 uStack_708;
  undefined8 local_700;
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined8 local_6e0;
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined8 uStack_6c8;
  undefined8 local_6c0;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined8 local_6a0;
  undefined8 uStack_698;
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined8 local_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 local_668;
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 local_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  undefined8 uStack_5a0;
  undefined8 local_598;
  undefined1 auStack_590 [216];
  undefined1 auStack_4b8 [216];
  undefined1 auStack_3e0 [216];
  undefined1 auStack_308 [216];
  undefined1 auStack_230 [216];
  undefined1 auStack_158 [224];
  long local_78;
  
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_78 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar3 = *param_1;
  uVar1 = uVar3;
  FUN_1002e3a04(uVar3,auStack_ed8,&DAT_10066a848);
  if (((int)uVar1 != 0) &&
     (uVar1 = uVar3, FUN_1002e3a04(uVar3,auStack_f20,&DAT_10066a848), (int)uVar1 != 0)) {
    uVar1 = uVar3;
    FUN_1002dad0c(uVar3,auStack_590,param_1 + 1,auStack_ed8,param_1 + 0x22f,auStack_f20,0,0);
    if (((int)uVar1 != 0) &&
       (uVar1 = uVar3, FUN_1002dac48(uVar3,auStack_4b8,param_4,auStack_ed8,param_5,auStack_f20,0,0),
       (int)uVar1 != 0)) {
      lVar4 = -(param_8 & 1);
      FUN_1002e3cc8(uVar3,auStack_20d8,lVar4,param_3 + 0x90,param_3);
      FUN_1002e3cc8(uVar3,auStack_2120,lVar4,param_3 + 0xd8,param_3 + 0x48);
      FUN_1002dae50(uVar3,auStack_2090,lVar4,param_3 + 0x240,param_3 + 0x1440);
      uVar1 = uVar3;
      FUN_1002e3a04(uVar3,auStack_2168,&DAT_10066a848);
      if (((((((int)uVar1 != 0) &&
             (uVar1 = uVar3, FUN_1002e3a04(uVar3,auStack_21b0,&DAT_10066a848), (int)uVar1 != 0)) &&
            (uVar1 = uVar3,
            FUN_1002dad0c(uVar3,auStack_3e0,param_1 + 1,auStack_2168,param_1 + 0x22f,auStack_21b0,0,
                          0), (int)uVar1 != 0)) &&
           (((uVar1 = uVar3,
             FUN_1002dac48(uVar3,auStack_308,param_4,auStack_2168,param_5,auStack_21b0,0,0),
             (int)uVar1 != 0 &&
             (uVar1 = uVar3, FUN_1002e3a04(uVar3,auStack_21f8,&DAT_10066a848), (int)uVar1 != 0)) &&
            (uVar1 = uVar3, FUN_1002e3a04(uVar3,auStack_2240,&DAT_10066a848), (int)uVar1 != 0)))) &&
          ((uVar1 = uVar3, FUN_1002e3a04(uVar3,auStack_2288,&DAT_10066a848), (int)uVar1 != 0 &&
           (uVar1 = uVar3,
           FUN_1002dad0c(uVar3,auStack_230,param_1 + 1,auStack_2240,param_1 + 0x22f,auStack_2288,
                         auStack_2090,auStack_21f8), (int)uVar1 != 0)))) &&
         (uVar1 = uVar3,
         FUN_1002dac48(uVar3,auStack_158,param_4,auStack_2240,param_5,auStack_2288,param_6,
                       auStack_21f8), (int)uVar1 != 0)) {
        uStack_848 = param_4[0x15];
        local_850 = param_4[0x14];
        uStack_838 = param_4[0x17];
        uStack_840 = param_4[0x16];
        uStack_828 = param_4[0x19];
        local_830 = param_4[0x18];
        uStack_888 = param_4[0xd];
        local_890 = param_4[0xc];
        uStack_878 = param_4[0xf];
        uStack_880 = param_4[0xe];
        uStack_868 = param_4[0x11];
        local_870 = param_4[0x10];
        uStack_858 = param_4[0x13];
        uStack_860 = param_4[0x12];
        uStack_8c8 = param_4[5];
        local_8d0 = param_4[4];
        uStack_8b8 = param_4[7];
        uStack_8c0 = param_4[6];
        uStack_8a8 = param_4[9];
        local_8b0 = param_4[8];
        uStack_898 = param_4[0xb];
        uStack_8a0 = param_4[10];
        uStack_8e8 = param_4[1];
        local_8f0 = *param_4;
        uStack_8d8 = param_4[3];
        uStack_8e0 = param_4[2];
        uStack_770 = param_5[0x15];
        uStack_778 = param_5[0x14];
        uStack_760 = param_5[0x17];
        local_768 = param_5[0x16];
        uStack_750 = param_5[0x19];
        uStack_758 = param_5[0x18];
        uStack_7b0 = param_5[0xd];
        uStack_7b8 = param_5[0xc];
        uStack_7a0 = param_5[0xf];
        local_7a8 = param_5[0xe];
        uStack_790 = param_5[0x11];
        uStack_798 = param_5[0x10];
        uStack_780 = param_5[0x13];
        local_788 = param_5[0x12];
        uStack_7d0 = param_5[9];
        uStack_7d8 = param_5[8];
        uStack_7c0 = param_5[0xb];
        local_7c8 = param_5[10];
        uStack_7f0 = param_5[5];
        local_7f8 = param_5[4];
        uStack_7e0 = param_5[7];
        local_7e8 = param_5[6];
        local_820 = param_4[0x1a];
        local_748 = param_5[0x1a];
        uStack_810 = param_5[1];
        local_818 = *param_5;
        uStack_800 = param_5[3];
        local_808 = param_5[2];
        uStack_698 = param_6[0x15];
        local_6a0 = param_6[0x14];
        uStack_688 = param_6[0x17];
        uStack_690 = param_6[0x16];
        uStack_678 = param_6[0x19];
        local_680 = param_6[0x18];
        local_670 = param_6[0x1a];
        uStack_6d8 = param_6[0xd];
        local_6e0 = param_6[0xc];
        uStack_6c8 = param_6[0xf];
        uStack_6d0 = param_6[0xe];
        uStack_6b8 = param_6[0x11];
        local_6c0 = param_6[0x10];
        uStack_6a8 = param_6[0x13];
        uStack_6b0 = param_6[0x12];
        uStack_718 = param_6[5];
        local_720 = param_6[4];
        uStack_708 = param_6[7];
        uStack_710 = param_6[6];
        uStack_6f8 = param_6[9];
        local_700 = param_6[8];
        uStack_6e8 = param_6[0xb];
        uStack_6f0 = param_6[10];
        uStack_738 = param_6[1];
        local_740 = *param_6;
        uStack_728 = param_6[3];
        uStack_730 = param_6[2];
        uStack_5c0 = param_7[0x15];
        local_5c8 = param_7[0x14];
        uStack_5b0 = param_7[0x17];
        uStack_5b8 = param_7[0x16];
        uStack_5a0 = param_7[0x19];
        local_5a8 = param_7[0x18];
        uStack_600 = param_7[0xd];
        local_608 = param_7[0xc];
        uStack_5f0 = param_7[0xf];
        uStack_5f8 = param_7[0xe];
        uStack_5e0 = param_7[0x11];
        local_5e8 = param_7[0x10];
        uStack_5d0 = param_7[0x13];
        uStack_5d8 = param_7[0x12];
        uStack_640 = param_7[5];
        local_648 = param_7[4];
        uStack_630 = param_7[7];
        uStack_638 = param_7[6];
        uStack_620 = param_7[9];
        local_628 = param_7[8];
        uStack_610 = param_7[0xb];
        uStack_618 = param_7[10];
        uStack_660 = param_7[1];
        local_668 = *param_7;
        uStack_650 = param_7[3];
        uStack_658 = param_7[2];
        local_598 = param_7[0x1a];
        uVar1 = uVar3;
        FUN_1002da340(uVar3,auStack_e90,&local_8f0,10);
        if ((int)uVar1 != 0) {
          FUN_1002dadfc(uVar3,auStack_2318,lVar4,auStack_a10,auStack_b30);
          FUN_1002dadfc(uVar3,auStack_23a8,lVar4,auStack_980,auStack_aa0);
          FUN_1002dadfc(uVar3,auStack_2438,lVar4,auStack_b30,auStack_a10);
          FUN_1002dadfc(uVar3,auStack_24c8,lVar4,auStack_aa0,auStack_980);
          puVar2 = param_1;
          FUN_10030db18(param_1,auStack_2510,param_3 + 0x25b0,auStack_e90,auStack_e00,auStack_ce0,
                        auStack_c50,auStack_bc0);
          if ((int)puVar2 != 0) {
            FUN_10030dc68(param_1,auStack_2558,param_3 + 0x1b0,param_3 + 0x13b0,auStack_e90,
                          auStack_e00,auStack_d70,auStack_2318,auStack_23a8,auStack_2438,
                          auStack_24c8);
            if ((int)param_1 != 0) {
              FUN_1002e3b54(uVar3,auStack_25a0,auStack_2510);
              FUN_1002e3cf8(uVar3,auStack_25e8,param_3 + 0x120,auStack_25a0);
              FUN_1002e3b6c(uVar3,auStack_25e8,auStack_ed8,auStack_25e8);
              FUN_1002e3cf8(uVar3,auStack_2630,param_3 + 0x168,auStack_25a0);
              FUN_1002e3b6c(uVar3,auStack_2630,auStack_f20,auStack_2630);
              uVar1 = param_2;
              FUN_10030ddf4(param_2,uVar3,auStack_2510);
              if ((((int)uVar1 != 0) &&
                  (uVar1 = param_2, FUN_10030ddf4(param_2,uVar3,auStack_25e8), (int)uVar1 != 0)) &&
                 (uVar1 = param_2, FUN_10030ddf4(param_2,uVar3,auStack_2630), (int)uVar1 != 0)) {
                FUN_1002e3b6c(uVar3,auStack_2678,auStack_2558,auStack_21f8);
                FUN_1002e3b54(uVar3,auStack_2750,auStack_2678);
                FUN_1002e3cf8(uVar3,auStack_26c0,auStack_20d8,auStack_2750);
                FUN_1002e3b6c(uVar3,auStack_26c0,auStack_2168,auStack_26c0);
                FUN_1002e3cf8(uVar3,auStack_2708,auStack_2120,auStack_2750);
                FUN_1002e3b6c(uVar3,auStack_2708,auStack_21b0,auStack_2708);
                FUN_1002e3c4c(uVar3,auStack_2798,auStack_21f8);
                FUN_1002e3cc8(uVar3,auStack_27e0,lVar4,auStack_2798,auStack_2678);
                FUN_1002e3cc8(uVar3,auStack_2870,lVar4,auStack_2240,auStack_26c0);
                FUN_1002e3cc8(uVar3,auStack_2900,lVar4,auStack_2288,auStack_2708);
                FUN_1002e3cc8(uVar3,auStack_2828,lVar4,auStack_2678,auStack_2798);
                FUN_1002e3cc8(uVar3,auStack_28b8,lVar4,auStack_26c0,auStack_2240);
                FUN_1002e3cc8(uVar3,auStack_2948,lVar4,auStack_2708,auStack_2288);
                uVar1 = param_2;
                FUN_10030ddf4(param_2,uVar3,auStack_27e0);
                if ((((int)uVar1 != 0) &&
                    (uVar1 = param_2, FUN_10030ddf4(param_2,uVar3,auStack_2828), (int)uVar1 != 0))
                   && (uVar1 = param_2, FUN_10030ddf4(param_2,uVar3,auStack_2870), (int)uVar1 != 0))
                {
                  uVar1 = param_2;
                  FUN_10030ddf4(param_2,uVar3,auStack_28b8);
                  if ((int)uVar1 != 0) {
                    uVar1 = param_2;
                    FUN_10030ddf4(param_2,uVar3,auStack_2900);
                    if ((int)uVar1 != 0) {
                      FUN_10030ddf4(param_2,uVar3,auStack_2948);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

