// rea decompile_all
// name: FUN_1003836f8
// address: 0x1003836f8
// body: available
// range: 0x1003836f8-0x100383893 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_1003836f8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  if (param_1 < 4) {
    if (param_1 < 2) {
      if (param_1 == 0) {
        uVar1 = 0x726576726573;
      }
      else {
        if (param_1 != 1) goto LAB_100383824;
        uVar1 = 0x746e65696c63;
      }
      auVar6._0_8_ = uVar1 | 0x7541000000000000;
      auVar6._8_8_ = 0xea00000000006874;
      return auVar6;
    }
    if (param_1 == 2) {
      uVar1 = 0x65646f63;
LAB_1003837ec:
      auVar8._0_8_ = uVar1 | 0x6e67695300000000;
      auVar8._8_8_ = 0xeb00000000676e69;
      return auVar8;
    }
    if (param_1 == 3) {
      auVar4._8_8_ = 0xef6e6f6974636574;
      auVar4._0_8_ = 0x6f72506c69616d65;
      return auVar4;
    }
  }
  else if (param_1 < 6) {
    if (param_1 == 4) {
      auVar7._8_8_ = 0xec000000676e6970;
      auVar7._0_8_ = 0x6d617453656d6974;
      return auVar7;
    }
    if (param_1 == 5) {
      uVar1 = 0x7073636f;
      goto LAB_1003837ec;
    }
  }
  else {
    if (param_1 == 6) {
      auVar9._8_8_ = 0xeb00000000656761;
      auVar9._0_8_ = 0x735579654b796e61;
      return auVar9;
    }
    if (param_1 == 7) {
      auVar5._8_8_ = 0x80000001005bf450;
      auVar5._0_8_ = 0xd000000000000017;
      return auVar5;
    }
  }
LAB_100383824:
  lVar2 = param_1;
  _swift_unknownObjectRetain();
  uVar3 = param_2;
  FUN_1004474c0();
  FUN_1003838a0(param_1,param_2,param_3,param_4);
  auVar10._8_8_ = uVar3;
  auVar10._0_8_ = lVar2;
  return auVar10;
}

