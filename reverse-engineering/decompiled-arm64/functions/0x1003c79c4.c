// rea decompile_all
// name: FUN_1003c79c4
// address: 0x1003c79c4
// body: available
// range: 0x1003c79c4-0x1003c7a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c79c4(__int64 param_1,Hasher param_2)

{
  char *pcVar1;
  char *pcVar2;
  void *pvVar3;
  void *pvVar4;
  char cVar5;
  String SVar6;
  __uint64 _Var7;
  Hasher into;
  String *unaff_x20;
  undefined1 auStack_88 [72];
  
  pcVar1 = unaff_x20->str;
  pvVar3 = unaff_x20->bridgeObject;
  SVar6 = *unaff_x20;
  pcVar2 = unaff_x20[1].str;
  pvVar4 = unaff_x20[1].bridgeObject;
  cVar5 = *(char *)&unaff_x20[2].str;
  Swift::Hasher::init(param_1);
  if (cVar5 == '\0') {
    _Var7 = 0;
  }
  else {
    if (cVar5 != '\x01') {
      Swift::Hasher::_combine(2,param_2);
      into.unknown = auStack_88;
      FUN_10034dfbc(into.unknown,pcVar1,pvVar3,pcVar2,pvVar4);
      goto LAB_1003c7a4c;
    }
    _Var7 = 1;
  }
  Swift::Hasher::_combine(_Var7,param_2);
  into.unknown = auStack_88;
  Swift::String::hash(into,SVar6);
LAB_1003c7a4c:
  Swift::Hasher::_finalize(into);
  return;
}

