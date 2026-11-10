// rea decompile_all
// name: FUN_1003c7bcc
// address: 0x1003c7bcc
// body: available
// range: 0x1003c7bcc-0x1003c7c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c7bcc(undefined8 param_1,Hasher param_2)

{
  char *pcVar1;
  char *pcVar2;
  void *pvVar3;
  void *pvVar4;
  String SVar5;
  __uint64 _Var6;
  Hasher unaff_x20;
  undefined1 auStack_88 [72];
  
  Swift::Hasher::init(0);
  pcVar1 = ((String *)unaff_x20.unknown)->str;
  pvVar3 = ((String *)unaff_x20.unknown)->bridgeObject;
  SVar5 = *(String *)unaff_x20.unknown;
  if (*(char *)&((String *)((long)unaff_x20.unknown + 0x20))->str == '\0') {
    _Var6 = 0;
  }
  else {
    if (*(char *)&((String *)((long)unaff_x20.unknown + 0x20))->str != '\x01') {
      pcVar2 = ((String *)((long)unaff_x20.unknown + 0x10))->str;
      pvVar4 = ((String *)((long)unaff_x20.unknown + 0x10))->bridgeObject;
      Swift::Hasher::_combine(2,param_2);
      unaff_x20.unknown = auStack_88;
      FUN_10034dfbc(unaff_x20.unknown,pcVar1,pvVar3,pcVar2,pvVar4);
      goto LAB_1003c7c74;
    }
    _Var6 = 1;
  }
  Swift::Hasher::_combine(_Var6,param_2);
  _swift_bridgeObjectRetain(pvVar3);
  Swift::String::hash((Hasher)auStack_88,SVar5);
  FUN_10000fdac();
LAB_1003c7c74:
  Swift::Hasher::_finalize(unaff_x20);
  return;
}

