// rea decompile_all
// name: FUN_10044c7a4
// address: 0x10044c7a4
// body: available
// range: 0x10044c7a4-0x10044c82f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044c7a4(__int64 param_1)

{
  void *pvVar1;
  String SVar2;
  Hasher HVar3;
  Hasher HVar4;
  undefined *puVar5;
  String *unaff_x20;
  byte *pbVar6;
  char *pcVar7;
  undefined1 auStack_78 [72];
  
  HVar4.unknown = unaff_x20->str;
  pvVar1 = unaff_x20->bridgeObject;
  SVar2 = *unaff_x20;
  pcVar7 = unaff_x20[1].str;
  Swift::Hasher::init(param_1);
  _swift_bridgeObjectRetain(pvVar1);
  Swift::String::hash((Hasher)auStack_78,SVar2);
  _swift_bridgeObjectRelease(pvVar1);
  puVar5 = *(undefined **)(pcVar7 + 0x10);
  HVar3.unknown = puVar5;
  Swift::Hasher::_combine((__uint64)puVar5,HVar4);
  if (puVar5 != (undefined *)0x0) {
    pbVar6 = (byte *)(pcVar7 + 0x20);
    do {
      HVar3.unknown = (undefined *)(ulong)*pbVar6;
      Swift::Hasher::_combine(*pbVar6,HVar4);
      puVar5 = puVar5 + -1;
      pbVar6 = pbVar6 + 1;
    } while (puVar5 != (undefined *)0x0);
  }
  Swift::Hasher::_finalize(HVar3);
  return;
}

