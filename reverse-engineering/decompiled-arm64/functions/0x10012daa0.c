// rea decompile_all
// name: FUN_10012daa0
// address: 0x10012daa0
// body: available
// range: 0x10012daa0-0x10012ded3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10012daa0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  byte param_5)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  code *pcVar11;
  code *pcVar12;
  code *pcVar13;
  code *pcVar14;
  code *pcVar15;
  code *pcVar16;
  code *pcVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_bf;
  undefined3 uStack_bb;
  undefined4 local_b7;
  undefined3 uStack_b3;
  undefined4 local_af;
  undefined3 uStack_ab;
  undefined4 uStack_a7;
  undefined3 uStack_a3;
  undefined4 local_9f;
  undefined3 uStack_9b;
  undefined4 uStack_97;
  undefined3 uStack_93;
  
  pcVar2 = (code *)0x0;
  uVar18 = param_4;
  FUN_100002820();
  local_e8 = 0;
  uStack_e0 = 0;
  SwiftUI::State::init(&local_d8,&local_e8);
  uVar1 = CONCAT44(uStack_d4,local_d8);
  if (DAT_100759c80 != -1) {
    pcVar2 = FUN_100140d4c;
    _swift_once(&DAT_100759c80);
  }
  uVar3 = DAT_100782c88;
  _swift_retain();
  FUN_10049b18c();
  pcVar11 = pcVar2;
  uVar19 = uVar18;
  bVar26 = param_5;
  if (DAT_100759c90 != -1) {
    pcVar11 = FUN_100140ec4;
    _swift_once(&DAT_100759c90);
  }
  uVar4 = DAT_100782c98;
  _swift_retain();
  FUN_10049b18c();
  pcVar12 = pcVar11;
  uVar20 = uVar19;
  bVar27 = bVar26;
  if (DAT_100759c88 != -1) {
    pcVar12 = FUN_100140e18;
    _swift_once(&DAT_100759c88);
  }
  uVar5 = DAT_100782c90;
  _swift_retain();
  FUN_10049b18c();
  pcVar13 = pcVar12;
  uVar21 = uVar20;
  bVar28 = bVar27;
  if (DAT_100759c98 != -1) {
    pcVar13 = FUN_100140f90;
    _swift_once(&DAT_100759c98);
  }
  uVar6 = DAT_100782ca0;
  _swift_retain();
  FUN_10049b18c();
  pcVar14 = pcVar13;
  uVar22 = uVar21;
  bVar29 = bVar28;
  if (DAT_100759ca0 != -1) {
    pcVar14 = FUN_10014104c;
    _swift_once(&DAT_100759ca0);
  }
  uVar7 = DAT_100782ca8;
  _swift_retain();
  FUN_10049b18c();
  pcVar15 = pcVar14;
  uVar23 = uVar22;
  bVar30 = bVar29;
  if (DAT_100759cb0 != -1) {
    pcVar15 = FUN_1001411e0;
    _swift_once(&DAT_100759cb0);
  }
  uVar8 = DAT_100782cb8;
  _swift_retain();
  FUN_10049b18c();
  pcVar16 = pcVar15;
  uVar24 = uVar23;
  bVar31 = bVar30;
  if (DAT_100759ca8 != -1) {
    pcVar16 = FUN_100141114;
    _swift_once(&DAT_100759ca8);
  }
  uVar9 = DAT_100782cb0;
  _swift_retain();
  FUN_10049b18c();
  pcVar17 = pcVar16;
  uVar25 = uVar24;
  bVar32 = bVar31;
  if (DAT_100759c48 != -1) {
    pcVar17 = FUN_1001407ac;
    _swift_once(&DAT_100759c48);
  }
  uVar10 = DAT_100782c50;
  _swift_retain();
  FUN_10049b18c();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[5] = local_c8;
  param_1[6] = uVar3;
  param_1[7] = pcVar2;
  param_1[8] = uVar18;
  param_1[3] = uVar1;
  param_1[4] = uStack_d0;
  *(byte *)(param_1 + 9) = param_5 & 1;
  *(uint *)((long)param_1 + 0x4c) = CONCAT31((undefined3)uStack_d4,local_d8._3_1_);
  *(undefined4 *)((long)param_1 + 0x49) = local_d8;
  param_1[10] = uVar4;
  param_1[0xb] = pcVar11;
  param_1[0xc] = uVar19;
  *(byte *)(param_1 + 0xd) = bVar26 & 1;
  *(undefined4 *)((long)param_1 + 0x69) = (undefined4)local_e8;
  *(undefined4 *)((long)param_1 + 0x6c) = local_e8._3_4_;
  param_1[0xe] = uVar5;
  param_1[0xf] = pcVar12;
  param_1[0x10] = uVar20;
  *(byte *)(param_1 + 0x11) = bVar27 & 1;
  *(uint *)((long)param_1 + 0x8c) = CONCAT31(uStack_93,uStack_97._3_1_);
  *(undefined4 *)((long)param_1 + 0x89) = uStack_97;
  param_1[0x12] = uVar6;
  param_1[0x13] = pcVar13;
  param_1[0x14] = uVar21;
  *(byte *)(param_1 + 0x15) = bVar28 & 1;
  *(undefined4 *)((long)param_1 + 0xa9) = local_9f;
  *(uint *)((long)param_1 + 0xac) = CONCAT31(uStack_9b,local_9f._3_1_);
  param_1[0x16] = uVar7;
  param_1[0x17] = pcVar14;
  param_1[0x18] = uVar22;
  *(byte *)(param_1 + 0x19) = bVar29 & 1;
  *(uint *)((long)param_1 + 0xcc) = CONCAT31(uStack_a3,uStack_a7._3_1_);
  *(undefined4 *)((long)param_1 + 0xc9) = uStack_a7;
  param_1[0x1a] = uVar8;
  param_1[0x1b] = pcVar15;
  param_1[0x1c] = uVar23;
  *(byte *)(param_1 + 0x1d) = bVar30 & 1;
  *(undefined4 *)((long)param_1 + 0xe9) = local_af;
  *(uint *)((long)param_1 + 0xec) = CONCAT31(uStack_ab,local_af._3_1_);
  param_1[0x1e] = uVar9;
  param_1[0x1f] = pcVar16;
  param_1[0x20] = uVar24;
  *(byte *)(param_1 + 0x21) = bVar31 & 1;
  *(undefined4 *)((long)param_1 + 0x109) = local_b7;
  *(uint *)((long)param_1 + 0x10c) = CONCAT31(uStack_b3,local_b7._3_1_);
  param_1[0x22] = uVar10;
  param_1[0x23] = pcVar17;
  param_1[0x24] = uVar25;
  *(byte *)(param_1 + 0x25) = bVar32 & 1;
  *(undefined4 *)((long)param_1 + 0x129) = local_bf;
  *(uint *)((long)param_1 + 300) = CONCAT31(uStack_bb,local_bf._3_1_);
  param_1[0x26] = 0x4020000000000000;
  return;
}

