// rea decompile_all
// name: FUN_1003daed0
// address: 0x1003daed0
// body: available
// range: 0x1003daed0-0x1003daf8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003daed0(code *param_1,undefined8 param_2,code *param_3,void *param_4)

{
  char *pcVar1;
  void *pvVar2;
  code *pcVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  undefined1 *puVar3;
  
  pvVar2 = (void *)0xe000000000000000;
  pcVar1 = (char *)0x0;
  SVar8.bridgeObject = param_4;
  SVar8.str = (char *)param_3;
  pcVar4 = param_3;
  Swift::String::append((String)(ZEXT816(0xe000000000000000) << 0x40),SVar8);
  (*param_1)();
  SVar5.bridgeObject = pvVar2;
  SVar5.str = pcVar1;
  SVar9.bridgeObject = param_4;
  SVar9.str = (char *)pcVar4;
  Swift::String::append(SVar5,SVar9);
  _swift_bridgeObjectRelease(pvVar2);
  pcVar1 = (char *)0x20646e6120;
  SVar6.bridgeObject = &DAT_e500000000000000;
  SVar6.str = (char *)0x20646e6120;
  puVar3 = &DAT_e500000000000000;
  SVar10.bridgeObject = param_4;
  SVar10.str = (char *)pcVar4;
  Swift::String::append(SVar6,SVar10);
  (*param_3)();
  SVar7.bridgeObject = puVar3;
  SVar7.str = pcVar1;
  SVar11.bridgeObject = param_4;
  SVar11.str = (char *)pcVar4;
  Swift::String::append(SVar7,SVar11);
  _swift_bridgeObjectRelease(puVar3);
  SVar12.bridgeObject = param_4;
  SVar12.str = (char *)pcVar4;
  Swift::String::append((String)(ZEXT816(0xe000000000000000) << 0x40),SVar12);
  return ZEXT816(0xe000000000000000) << 0x40;
}

