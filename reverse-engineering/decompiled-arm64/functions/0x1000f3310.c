// rea decompile_all
// name: FUN_1000f3310
// address: 0x1000f3310
// body: available
// range: 0x1000f3310-0x1000f36a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f3310(undefined8 *param_1,undefined8 param_2,code *param_3,undefined8 param_4,
                  byte param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  code *pcVar9;
  code *pcVar10;
  code *pcVar11;
  code *pcVar12;
  code *pcVar13;
  code *pcVar14;
  code *pcVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  undefined2 uStack_9f;
  undefined4 uStack_9d;
  undefined2 uStack_97;
  undefined4 uStack_95;
  undefined2 uStack_8f;
  undefined4 uStack_8d;
  undefined2 uStack_87;
  undefined4 uStack_85;
  undefined2 uStack_7f;
  undefined4 uStack_7d;
  undefined2 uStack_77;
  undefined4 uStack_75;
  undefined2 uStack_6f;
  undefined4 uStack_6d;
  
  if (DAT_100759c98 != -1) {
    param_3 = FUN_100140f90;
    _swift_once(&DAT_100759c98);
  }
  uVar1 = DAT_100782ca0;
  _swift_retain();
  FUN_10049b18c();
  pcVar9 = param_3;
  uVar16 = param_4;
  bVar23 = param_5;
  if (DAT_100759c80 != -1) {
    pcVar9 = FUN_100140d4c;
    _swift_once(&DAT_100759c80);
  }
  uVar2 = DAT_100782c88;
  _swift_retain();
  FUN_10049b18c();
  pcVar10 = pcVar9;
  uVar17 = uVar16;
  bVar24 = bVar23;
  if (DAT_100759c90 != -1) {
    pcVar10 = FUN_100140ec4;
    _swift_once(&DAT_100759c90);
  }
  uVar3 = DAT_100782c98;
  _swift_retain();
  FUN_10049b18c();
  pcVar11 = pcVar10;
  uVar18 = uVar17;
  bVar25 = bVar24;
  if (DAT_100759c88 != -1) {
    pcVar11 = FUN_100140e18;
    _swift_once(&DAT_100759c88);
  }
  uVar4 = DAT_100782c90;
  _swift_retain();
  FUN_10049b18c();
  pcVar12 = pcVar11;
  uVar19 = uVar18;
  bVar26 = bVar25;
  if (DAT_100759ca0 != -1) {
    pcVar12 = FUN_10014104c;
    _swift_once(&DAT_100759ca0);
  }
  uVar5 = DAT_100782ca8;
  _swift_retain();
  FUN_10049b18c();
  pcVar13 = pcVar12;
  uVar20 = uVar19;
  bVar27 = bVar26;
  if (DAT_100759cb0 != -1) {
    pcVar13 = FUN_1001411e0;
    _swift_once(&DAT_100759cb0);
  }
  uVar6 = DAT_100782cb8;
  _swift_retain();
  FUN_10049b18c();
  pcVar14 = pcVar13;
  uVar21 = uVar20;
  bVar28 = bVar27;
  if (DAT_100759ca8 != -1) {
    pcVar14 = FUN_100141114;
    _swift_once(&DAT_100759ca8);
  }
  uVar7 = DAT_100782cb0;
  _swift_retain();
  FUN_10049b18c();
  pcVar15 = pcVar14;
  uVar22 = uVar21;
  bVar29 = bVar28;
  if (DAT_100759c48 != -1) {
    pcVar15 = FUN_1001407ac;
    _swift_once(&DAT_100759c48);
  }
  uVar8 = DAT_100782c50;
  _swift_retain();
  FUN_10049b18c();
  *param_1 = uVar1;
  param_1[1] = param_3;
  param_1[2] = param_4;
  *(byte *)(param_1 + 3) = param_5 & 1;
  *(uint *)((long)param_1 + 0x19) =
       CONCAT13((undefined1)uStack_6d,CONCAT21(uStack_6f,param_5)) & 0xffffff01;
  *(undefined4 *)((long)param_1 + 0x1c) = uStack_6d;
  param_1[4] = uVar2;
  param_1[5] = pcVar9;
  param_1[6] = uVar16;
  *(byte *)(param_1 + 7) = bVar23 & 1;
  *(uint *)((long)param_1 + 0x39) =
       CONCAT13((undefined1)uStack_75,CONCAT21(uStack_77,bVar23)) & 0xffffff01;
  *(undefined4 *)((long)param_1 + 0x3c) = uStack_75;
  param_1[8] = uVar3;
  param_1[9] = pcVar10;
  param_1[10] = uVar17;
  *(byte *)(param_1 + 0xb) = bVar24 & 1;
  *(undefined4 *)((long)param_1 + 0x5c) = uStack_7d;
  *(uint *)((long)param_1 + 0x59) =
       CONCAT13((undefined1)uStack_7d,CONCAT21(uStack_7f,bVar24)) & 0xffffff01;
  param_1[0xc] = uVar4;
  param_1[0xd] = pcVar11;
  param_1[0xe] = uVar18;
  *(byte *)(param_1 + 0xf) = bVar25 & 1;
  *(undefined4 *)((long)param_1 + 0x7c) = uStack_85;
  *(uint *)((long)param_1 + 0x79) =
       CONCAT13((undefined1)uStack_85,CONCAT21(uStack_87,bVar25)) & 0xffffff01;
  param_1[0x10] = uVar5;
  param_1[0x11] = pcVar12;
  param_1[0x12] = uVar19;
  *(byte *)(param_1 + 0x13) = bVar26 & 1;
  *(undefined4 *)((long)param_1 + 0x9c) = uStack_8d;
  *(uint *)((long)param_1 + 0x99) =
       CONCAT13((undefined1)uStack_8d,CONCAT21(uStack_8f,bVar26)) & 0xffffff01;
  param_1[0x14] = uVar6;
  param_1[0x15] = pcVar13;
  param_1[0x16] = uVar20;
  *(byte *)(param_1 + 0x17) = bVar27 & 1;
  *(undefined4 *)((long)param_1 + 0xbc) = uStack_95;
  *(uint *)((long)param_1 + 0xb9) =
       CONCAT13((undefined1)uStack_95,CONCAT21(uStack_97,bVar27)) & 0xffffff01;
  param_1[0x18] = uVar7;
  param_1[0x19] = pcVar14;
  param_1[0x1a] = uVar21;
  *(byte *)(param_1 + 0x1b) = bVar28 & 1;
  *(undefined4 *)((long)param_1 + 0xdc) = uStack_9d;
  *(uint *)((long)param_1 + 0xd9) =
       CONCAT13((undefined1)uStack_9d,CONCAT21(uStack_9f,bVar28)) & 0xffffff01;
  param_1[0x1c] = uVar8;
  param_1[0x1d] = pcVar15;
  param_1[0x1e] = uVar22;
  *(byte *)(param_1 + 0x1f) = bVar29 & 1;
  return;
}

