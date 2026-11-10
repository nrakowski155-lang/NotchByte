// rea decompile_all
// name: FUN_10037798c
// address: 0x10037798c
// body: available
// range: 0x10037798c-0x100377b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10037798c(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 local_60;
  
  lVar2 = DAT_100772c18;
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  _swift_unknownObjectRetain_n(uVar4,2);
  if (lVar2 != -1) {
    _swift_once(&DAT_100772c18,FUN_100379f58);
  }
  uVar3 = DAT_1007833f0;
  FUN_10034dfa0(DAT_1007833f0,DAT_1007833f8,DAT_100783400,DAT_100783408,uVar4,uVar5,uVar6,uVar7);
  _swift_unknownObjectRelease(uVar4);
  lVar2 = DAT_100772c20;
  if ((uVar3 & 1) == 0) {
    _swift_unknownObjectRetain(uVar4);
    if (lVar2 != -1) {
      _swift_once(&DAT_100772c20,FUN_10037a034);
    }
    uVar3 = DAT_100783410;
    FUN_10034dfa0(DAT_100783410,DAT_100783418,DAT_100783420,DAT_100783428,uVar4,uVar5,uVar6,uVar7);
    _swift_unknownObjectRelease(uVar4);
    if ((uVar3 & 1) != 0) {
      _swift_unknownObjectRelease(uVar4);
      uVar5 = 0;
      uVar6 = 0;
      uVar7 = 0;
      uVar4 = 1;
    }
  }
  else {
    _swift_unknownObjectRelease(uVar4);
    uVar4 = 0;
    uVar5 = 0;
    uVar6 = 0;
    uVar7 = 0;
  }
  uVar9 = param_2[9];
  uVar8 = param_2[8];
  uVar11 = param_2[0xb];
  uVar10 = param_2[10];
  uVar1 = *(undefined1 *)(param_2 + 0xc);
  uVar15 = param_2[5];
  uVar14 = param_2[4];
  uVar13 = param_2[7];
  uVar12 = param_2[6];
  local_a0 = uVar14;
  uStack_98 = uVar15;
  uStack_90 = uVar12;
  uStack_88 = uVar13;
  local_80 = uVar8;
  uStack_78 = uVar9;
  uStack_70 = uVar10;
  uStack_68 = uVar11;
  local_60 = uVar1;
  FUN_10033aa7c(&local_a0,FUN_1003415b4);
  FUN_10037bee4(param_2);
  *param_1 = uVar4;
  param_1[1] = uVar5;
  param_1[2] = uVar6;
  param_1[3] = uVar7;
  param_1[9] = uVar9;
  param_1[8] = uVar8;
  param_1[0xb] = uVar11;
  param_1[10] = uVar10;
  *(undefined1 *)(param_1 + 0xc) = uVar1;
  param_1[5] = uVar15;
  param_1[4] = uVar14;
  param_1[7] = uVar13;
  param_1[6] = uVar12;
  return;
}

