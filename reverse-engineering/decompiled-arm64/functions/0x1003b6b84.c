// rea decompile_all
// name: FUN_1003b6b84
// address: 0x1003b6b84
// body: available
// range: 0x1003b6b84-0x1003b6c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003b6b84(long *param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  code *pcVar1;
  char *pcVar2;
  undefined1 *puVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  
  Swift::_StringGuts::grow(0x24,param_2);
  SVar4.bridgeObject = (void *)0x80000001005bfdc0;
  SVar4.str = (char *)0xd000000000000022;
  SVar6.bridgeObject = param_4;
  SVar6.str = param_3;
  Swift::String::append(SVar4,SVar6);
  if (*param_1 == 0) {
    puVar3 = (undefined1 *)0xe600000000000000;
    pcVar2 = (char *)0x31765053434f;
  }
  else {
    if (SCARRY8(*param_1,1)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003b6c7c);
      (*pcVar1)();
    }
    SVar4 = Swift::CustomStringConvertible::get_description();
    SVar7.bridgeObject = param_4;
    SVar7.str = param_3;
    Swift::String::append(SVar4,SVar7);
    _swift_bridgeObjectRelease(SVar4.bridgeObject);
    pcVar2 = (char *)0x765053434f;
    puVar3 = &DAT_e500000000000000;
  }
  SVar5.bridgeObject = puVar3;
  SVar5.str = pcVar2;
  SVar8.bridgeObject = param_4;
  SVar8.str = param_3;
  Swift::String::append(SVar5,SVar8);
  _swift_bridgeObjectRelease(puVar3);
  SVar9.bridgeObject = param_4;
  SVar9.str = param_3;
  Swift::String::append((String)(ZEXT816(0xe000000000000000) << 0x40),SVar9);
  return ZEXT816(0xe000000000000000) << 0x40;
}

