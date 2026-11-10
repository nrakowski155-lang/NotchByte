// rea decompile_all
// name: FUN_10036ec94
// address: 0x10036ec94
// body: available
// range: 0x10036ec94-0x10036efc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10036ec94(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined8 **ppuVar4;
  undefined8 *puVar5;
  undefined8 extraout_x8;
  long unaff_x21;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined1 local_180 [16];
  undefined8 *local_170;
  undefined8 *local_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 *local_140;
  undefined8 local_130;
  undefined8 *local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  uVar6 = *param_2;
  puVar5 = param_1;
  FUN_10043af28();
  local_140 = &local_130;
  local_130 = uVar6;
  FUN_10033af88(*puVar5,*(undefined1 *)(puVar5 + 1),0,param_1,FUN_10033e1a8,auStack_150);
  uVar6 = param_2[1];
  puVar5 = (undefined8 *)param_2[2];
  uVar1 = param_2[3];
  uVar2 = param_2[4];
  uVar7 = param_2[5];
  if ((*(byte *)(param_2 + 6) & 1) == 0) {
    local_90 = uVar6;
    puStack_88 = puVar5;
    local_80 = uVar1;
    uStack_78 = uVar2;
    local_70 = uVar7;
    FUN_100341864(uVar6,puVar5,uVar1,uVar2,uVar7,0);
    _swift_bridgeObjectRetain(uVar6);
    puVar8 = puVar5;
    _swift_unknownObjectRetain();
    FUN_10043af40();
    FUN_100354c80(*puVar8,*(undefined1 *)(puVar8 + 1),1,param_1,&local_90);
    FUN_100341928(uVar6,puVar5,uVar1,uVar2,uVar7,0);
    ppuVar4 = &local_160;
  }
  else {
    local_160 = &local_160;
    local_130 = uVar6;
    local_128 = puVar5;
    local_120 = uVar1;
    local_118 = uVar2;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_170 = &local_130;
    _swift_unknownObjectRetain(uVar6);
    FUN_1004549bc(0,2,1,FUN_10036a040,local_180);
    FUN_100341928(uVar6,puVar5,uVar1,uVar2,uVar7,1);
    ppuVar4 = (undefined8 **)local_160;
  }
  if (unaff_x21 == 0) {
    uStack_c8 = param_2[8];
    local_d0 = param_2[7];
    uStack_b8 = param_2[10];
    uStack_c0 = param_2[9];
    uStack_a8 = param_2[0xc];
    local_b0 = param_2[0xb];
    uStack_98 = param_2[0xe];
    uStack_a0 = param_2[0xd];
    puVar5 = &local_d0;
    FUN_10026ac84();
    FUN_10043af40();
    FUN_10033b248(*puVar5,*(undefined1 *)(puVar5 + 1),1,param_1,&local_d0);
    FUN_10026ac50(&local_d0);
    if (param_2[0xf] != 0) {
      FUN_100356934(param_2[0xf],0,2);
    }
    uStack_108 = param_2[0x11];
    local_110 = param_2[0x10];
    uStack_f8 = param_2[0x13];
    uStack_100 = param_2[0x12];
    uStack_e8 = param_2[0x15];
    local_f0 = param_2[0x14];
    uStack_d8 = param_2[0x17];
    uStack_e0 = param_2[0x16];
    uVar6 = *puVar5;
    uVar3 = *(undefined1 *)(puVar5 + 1);
    FUN_10026ac84(&local_110);
    FUN_10033b248(uVar6,uVar3,1,param_1,&local_110);
    FUN_10026ac50(&local_110);
    uVar6 = param_2[0x1a];
    uVar1 = param_2[0x1b];
    uStack_158 = param_2[0x19];
    puVar8 = (undefined8 *)param_2[0x18];
    puVar5 = puVar8;
    local_160 = puVar8;
    _swift_unknownObjectRetain();
    FUN_10043af10();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar5);
    puVar5 = local_160;
    ppuVar4[-3] = (undefined8 *)uStack_158;
    ppuVar4[-4] = puVar5;
    ppuVar4[-2] = (undefined8 *)uVar6;
    ppuVar4[-1] = (undefined8 *)uVar1;
    FUN_10033af88(extraout_x8);
    _swift_unknownObjectRelease(puVar8);
    if (param_2[0x1c] != 0) {
      FUN_100356934(param_2[0x1c],1,2);
    }
  }
  return;
}

