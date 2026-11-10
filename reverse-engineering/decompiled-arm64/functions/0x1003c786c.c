// rea decompile_all
// name: FUN_1003c786c
// address: 0x1003c786c
// body: available
// range: 0x1003c786c-0x1003c7917 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c786c(undefined8 param_1,Hasher param_2)

{
  char *pcVar1;
  char *pcVar2;
  void *pvVar3;
  void *pvVar4;
  String SVar5;
  __uint64 _Var6;
  Hasher into;
  String *unaff_x20;
  undefined1 auStack_88 [72];
  
  Swift::Hasher::init(0);
  pcVar1 = unaff_x20->str;
  pvVar3 = unaff_x20->bridgeObject;
  SVar5 = *unaff_x20;
  if (*(char *)&unaff_x20[2].str == '\0') {
    _Var6 = 0;
  }
  else {
    if (*(char *)&unaff_x20[2].str != '\x01') {
      pcVar2 = unaff_x20[1].str;
      pvVar4 = unaff_x20[1].bridgeObject;
      Swift::Hasher::_combine(2,param_2);
      into.unknown = auStack_88;
      FUN_10034dfbc(into.unknown,pcVar1,pvVar3,pcVar2,pvVar4);
      goto LAB_1003c78f8;
    }
    _Var6 = 1;
  }
  Swift::Hasher::_combine(_Var6,param_2);
  into.unknown = auStack_88;
  Swift::String::hash(into,SVar5);
LAB_1003c78f8:
  Swift::Hasher::_finalize(into);
  return;
}

