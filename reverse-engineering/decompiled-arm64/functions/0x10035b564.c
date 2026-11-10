// rea decompile_all
// name: FUN_10035b564
// address: 0x10035b564
// body: available
// range: 0x10035b564-0x10035b6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10035b564(Hasher param_1)

{
  void *pvVar1;
  String SVar2;
  long lVar3;
  Hasher HVar4;
  String *pSVar5;
  long extraout_x8;
  long extraout_x8_00;
  String *pSVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  
  lVar3 = 0;
  FUN_10035ef0c();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  puVar8 = (undefined8 *)(&stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  HVar4.unknown = (undefined *)0x0;
  FUN_10035ec40();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(HVar4.unknown + -8) + 0x40));
  pSVar6 = (String *)((long)puVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  FUN_100009368();
  pSVar5 = pSVar6;
  _swift_getEnumCaseMultiPayload();
  if ((int)pSVar5 == 1) {
    pvVar1 = pSVar6->bridgeObject;
    SVar2 = *pSVar6;
    Swift::Hasher::_combine(1,HVar4);
    _swift_bridgeObjectRetain(pvVar1);
    Swift::String::hash(param_1,SVar2);
    _swift_bridgeObjectRelease_n(pvVar1,2);
  }
  else {
    HVar4.unknown = (undefined *)puVar8;
    FUN_100014e4c(pSVar6,puVar8,FUN_10035ef0c);
    Swift::Hasher::_combine(0,HVar4);
    uVar7 = *puVar8;
    _swift_bridgeObjectRetain(uVar7);
    FUN_10033fa48(param_1.unknown,uVar7);
    _swift_bridgeObjectRelease(uVar7);
    FUN_100342818((long)*(int *)(lVar3 + 0x14),param_1.unknown);
    FUN_100014e90(puVar8,FUN_10035ef0c);
  }
  return;
}

