// rea decompile_all
// name: FUN_10042d998
// address: 0x10042d998
// body: available
// range: 0x10042d998-0x10042dafb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10042d998(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  code *pcVar1;
  char *pcVar2;
  void *pvVar3;
  undefined8 *unaff_x20;
  String SVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  
  Swift::_StringGuts::grow(0x39,param_2);
  SVar6.bridgeObject = (void *)0x80000001005c1ef0;
  SVar6.str = (char *)0xd00000000000001c;
  SVar9.bridgeObject = param_4;
  SVar9.str = param_3;
  Swift::String::append(SVar6,SVar9);
  pcVar2 = (char *)*unaff_x20;
  pvVar3 = (void *)(ulong)*(byte *)(unaff_x20 + 1);
  FUN_10043b280();
  SVar4.bridgeObject = pvVar3;
  SVar4.str = pcVar2;
  SVar10.bridgeObject = param_4;
  SVar10.str = param_3;
  Swift::String::append(SVar4,SVar10);
  _swift_bridgeObjectRelease(pvVar3);
  SVar5.bridgeObject = (void *)0xe900000000000020;
  SVar5.str = (char *)0x3a6874706564202c;
  SVar11.bridgeObject = param_4;
  SVar11.str = param_3;
  Swift::String::append(SVar5,SVar11);
  SVar6 = Swift::CustomStringConvertible::get_description();
  SVar12.bridgeObject = param_4;
  SVar12.str = param_3;
  Swift::String::append(SVar6,SVar12);
  _swift_bridgeObjectRelease(SVar6.bridgeObject);
  SVar7.bridgeObject = (void *)0xed0000203a736574;
  SVar7.str = (char *)0x794261746164202c;
  SVar13.bridgeObject = param_4;
  SVar13.str = param_3;
  Swift::String::append(SVar7,SVar13);
  if ((unaff_x20[8] != 0) && (SBORROW8((ulong)unaff_x20[0xb] >> 1,unaff_x20[10]))) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10042dafc);
    (*pcVar1)();
  }
  SVar6 = Swift::CustomStringConvertible::get_description();
  SVar14.bridgeObject = param_4;
  SVar14.str = param_3;
  Swift::String::append(SVar6,SVar14);
  _swift_bridgeObjectRelease(SVar6.bridgeObject);
  SVar8.bridgeObject = (void *)0xe100000000000000;
  SVar8.str = (char *)0x29;
  SVar15.bridgeObject = param_4;
  SVar15.str = param_3;
  Swift::String::append(SVar8,SVar15);
  return ZEXT816(0xe000000000000000) << 0x40;
}

