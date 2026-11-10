// rea decompile_all
// name: FUN_1003373d0
// address: 0x1003373d0
// body: available
// range: 0x1003373d0-0x1003377bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003375f8) */
/* WARNING: Removing unreachable block (ram,0x000100337508) */
/* WARNING: Removing unreachable block (ram,0x000100337668) */

void FUN_1003373d0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 *param_6)

{
  long *plVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 extraout_x8;
  undefined8 uVar8;
  long unaff_x21;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_1d0 [16];
  undefined8 *local_1c0;
  undefined8 *local_1b0 [10];
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 local_e0;
  undefined1 auStack_d8 [40];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  lVar4 = 0;
  FUN_10033c9d8();
  FUN_1003459a4((long)param_1 + (long)*(int *)(lVar4 + 0x18));
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x1c)) = param_5;
  lVar4 = 0;
  FUN_100336e08();
  puVar6 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x14));
  uVar8 = *param_6;
  uVar10 = param_6[3];
  uVar9 = param_6[2];
  puVar6[1] = param_6[1];
  *puVar6 = uVar8;
  puVar6[3] = uVar10;
  puVar6[2] = uVar9;
  uVar8 = param_6[4];
  uVar10 = param_6[7];
  uVar9 = param_6[6];
  puVar6[5] = param_6[5];
  puVar6[4] = uVar8;
  puVar6[7] = uVar10;
  puVar6[6] = uVar9;
  FUN_10026ac84(param_6);
  puVar5 = (undefined8 *)0x0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_1b0[0] = puVar5;
  FUN_10043af40();
  local_1c0 = param_1;
  FUN_1004549bc(*puVar5,*(undefined1 *)(puVar5 + 1),1,FUN_10033c940,auStack_1d0);
  puVar3 = local_1b0[0];
  if (unaff_x21 == 0) {
    FUN_1003377bc(&local_120,local_1b0[0],param_6);
    puVar6 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x18));
    puVar6[5] = uStack_f8;
    puVar6[4] = local_100;
    puVar6[7] = uStack_e8;
    puVar6[6] = uStack_f0;
    *(undefined1 *)(puVar6 + 8) = local_e0;
    puVar6[1] = uStack_118;
    *puVar6 = local_120;
    puVar6[3] = uStack_108;
    puVar6[2] = uStack_110;
    lVar7 = puVar3[2];
    puVar6 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x1c));
    *puVar6 = puVar3;
    puVar6[1] = puVar3 + 4;
    puVar6[2] = 0;
    puVar6[3] = lVar7 << 1 | 1;
    uStack_a8 = param_6[1];
    local_b0 = *param_6;
    uStack_98 = param_6[3];
    uStack_a0 = param_6[2];
    uStack_88 = param_6[5];
    local_90 = param_6[4];
    uStack_78 = param_6[7];
    uStack_80 = param_6[6];
    FUN_10026ac84(param_6);
    FUN_10033aa7c(&local_120,FUN_100337398);
    puVar6 = (undefined8 *)0x0;
    FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
    uVar8 = *puVar5;
    uVar2 = *(undefined1 *)(puVar5 + 1);
    local_1b0[0] = puVar6;
    FUN_10026ac84(param_6);
    FUN_10033b248(uVar8,uVar2,1,local_1b0,&local_b0);
    FUN_10026ac50(param_6);
    FUN_10026ac50(param_6);
    lVar7 = local_1b0[0][2];
    plVar1 = (long *)((long)param_1 + (long)*(int *)(lVar4 + 0x20));
    *plVar1 = (long)local_1b0[0];
    plVar1[1] = (long)(local_1b0[0] + 4);
    plVar1[2] = 0;
    plVar1[3] = lVar7 << 1 | 1;
    FUN_1003d5154(auStack_d8,&local_120);
    puVar6 = (undefined8 *)0x0;
    FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
    local_1b0[0] = puVar6;
    FUN_10043aea4();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar6);
    FUN_10033af88(extraout_x8);
    FUN_10026ac50(param_6);
    FUN_100266d4c(auStack_d8);
    puVar3 = local_1b0[0];
    lVar7 = local_1b0[0][2];
    puVar6 = local_1b0[0] + 4;
    FUN_100014e90(param_4,FUN_100348a5c);
    param_1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x24));
    *param_1 = puVar3;
    param_1[1] = puVar6;
    param_1[2] = 0;
    param_1[3] = lVar7 << 1 | 1;
  }
  else {
    _swift_bridgeObjectRelease(local_1b0[0]);
    FUN_100014e90(param_4,FUN_100348a5c);
    FUN_10026ac50(param_6);
    FUN_100014e90(param_1,FUN_10033c9d8);
    uStack_158 = puVar6[1];
    local_160 = *puVar6;
    uStack_148 = puVar6[3];
    uStack_150 = puVar6[2];
    uStack_138 = puVar6[5];
    local_140 = puVar6[4];
    uStack_128 = puVar6[7];
    uStack_130 = puVar6[6];
    FUN_10026ac50(&local_160);
  }
  return;
}

