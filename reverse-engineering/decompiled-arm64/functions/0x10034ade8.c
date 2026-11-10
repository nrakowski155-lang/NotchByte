// rea decompile_all
// name: FUN_10034ade8
// address: 0x10034ade8
// body: available
// range: 0x10034ade8-0x10034af53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_10034ade8(void)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  void *in_x3;
  long extraout_x8;
  undefined8 *puVar5;
  undefined8 uVar6;
  String SVar7;
  undefined1 auVar8 [16];
  String SVar9;
  String SVar10;
  ulong auStack_50 [4];
  
  lVar2 = 0;
  FUN_10034cbe8();
  pcVar4 = FUN_10034cbe8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  puVar5 = (undefined8 *)((long)auStack_50 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  FUN_100009368();
  puVar3 = puVar5;
  _swift_getEnumCaseMultiPayload(puVar5,lVar2);
  iVar1 = (int)puVar3;
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      FUN_100014e90(puVar5,FUN_10034cbe8);
      auStack_50[2] = 0x36353250;
    }
    else {
      FUN_100014e90(puVar5,FUN_10034cbe8);
      auStack_50[2] = 0x34383350;
    }
  }
  else {
    if (iVar1 != 2) {
      uVar6 = *puVar5;
      auStack_50[2] = 0x415352;
      auStack_50[3] = 0xe300000000000000;
      thunk_FUN_100287040();
      auStack_50[1] = uVar6;
      SVar7 = Swift::CustomStringConvertible::get_description();
      SVar9.bridgeObject = in_x3;
      SVar9.str = (char *)pcVar4;
      Swift::String::append(SVar7,SVar9);
      _swift_bridgeObjectRelease(SVar7.bridgeObject);
      SVar7.bridgeObject = (void *)0xea00000000007965;
      SVar7.str = (char *)0x4b63696c6275502e;
      SVar10.bridgeObject = in_x3;
      SVar10.str = (char *)pcVar4;
      Swift::String::append(SVar7,SVar10);
      goto LAB_10034af40;
    }
    FUN_100014e90(puVar5,FUN_10034cbe8);
    auStack_50[2] = 0x31323550;
  }
  auStack_50[2] = auStack_50[2] | 0x6275502e00000000;
  auStack_50[3] = 0xee0079654b63696c;
LAB_10034af40:
  auVar8._8_8_ = auStack_50[3];
  auVar8._0_8_ = auStack_50[2];
  return auVar8;
}

