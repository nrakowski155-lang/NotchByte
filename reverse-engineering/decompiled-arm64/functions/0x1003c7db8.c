// rea decompile_all
// name: FUN_1003c7db8
// address: 0x1003c7db8
// body: available
// range: 0x1003c7db8-0x1003c7eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c7db8(__int64 param_1,Hasher param_2)

{
  char *pcVar1;
  void *pvVar2;
  void *pvVar3;
  char cVar4;
  String SVar5;
  String SVar6;
  Hasher HVar7;
  undefined1 *puVar8;
  String *unaff_x20;
  undefined1 auStack_88 [72];
  
  HVar7.unknown = unaff_x20->str;
  pvVar2 = unaff_x20->bridgeObject;
  SVar6 = *unaff_x20;
  SVar5 = *unaff_x20;
  pcVar1 = unaff_x20[1].str;
  pvVar3 = unaff_x20[1].bridgeObject;
  cVar4 = *(char *)&unaff_x20[2].str;
  Swift::Hasher::init(param_1);
  if (cVar4 == '\0') {
    Swift::Hasher::_combine(0,param_2);
    _swift_bridgeObjectRetain(pvVar2);
    Swift::String::hash((Hasher)auStack_88,SVar6);
    FUN_10033b964(HVar7.unknown,pvVar2,pcVar1,pvVar3,0);
  }
  else if (cVar4 == '\x01') {
    Swift::Hasher::_combine(1,param_2);
    _swift_bridgeObjectRetain(pvVar2);
    Swift::String::hash((Hasher)auStack_88,SVar5);
    FUN_10033b964(HVar7.unknown,pvVar2,pcVar1,pvVar3,1);
  }
  else {
    Swift::Hasher::_combine(2,param_2);
    puVar8 = auStack_88;
    FUN_10034dfbc(puVar8,HVar7.unknown,pvVar2,pcVar1,pvVar3);
    HVar7.unknown = puVar8;
  }
  Swift::Hasher::_finalize(HVar7);
  return;
}

