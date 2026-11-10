// rea decompile_all
// name: FUN_10039289c
// address: 0x10039289c
// body: available
// range: 0x10039289c-0x1003929bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10039289c(ulong param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  code *pcVar1;
  char *pcVar2;
  undefined *puVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  ulong local_38;
  StaticString local_30;
  __uint64 _Stack_28;
  
  if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1003928cc);
    (*pcVar1)();
  }
  if (param_1 < *(ulong *)(param_2.unknown + 0x10)) {
    if (param_2.unknown[param_1 * 0x48 + 0x60] == '\x01') {
      return *(undefined1 (*) [16])(param_2.unknown + param_1 * 0x48 + 0x20);
    }
    local_30.unknown = (undefined *)0x0;
    _Stack_28 = 0xe000000000000000;
    Swift::_StringGuts::grow(0x24,param_2);
    SVar4.bridgeObject = (void *)0xe600000000000000;
    SVar4.str = (char *)0x207865646e69;
    SVar8.bridgeObject = param_4;
    SVar8.str = param_3;
    Swift::String::append(SVar4,SVar8);
    pcVar2 = "";
    puVar3 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
    local_38 = param_1;
    Swift::__print_unlocked
              (&local_38,&local_30,&DAT_100732ff0,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    SVar5.bridgeObject = (void *)0x80000001005bf680;
    SVar5.str = (char *)0xd00000000000001a;
    SVar9.bridgeObject = puVar3;
    SVar9.str = pcVar2;
    Swift::String::append(SVar5,SVar9);
    SVar6.bridgeObject = (void *)0xee00736573736572;
    SVar6.str = (char *)0x6464416c69616d45;
    SVar10.bridgeObject = puVar3;
    SVar10.str = pcVar2;
    Swift::String::append(SVar6,SVar10);
    SVar7.bridgeObject = (void *)0x2;
    SVar7.str = (char *)0xb;
    Swift::_assertionFailure((StaticString)0x1005a93e0,SVar7,local_30,_Stack_28,0x5bf640);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1003929c0);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1003928d0);
  (*pcVar1)();
}

