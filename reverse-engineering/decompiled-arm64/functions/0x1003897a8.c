// rea decompile_all
// name: FUN_1003897a8
// address: 0x1003897a8
// body: available
// range: 0x1003897a8-0x10038999b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003898b8 to 0x10034dfbc FUN_10034dfbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003897a8(long param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  code *pcVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  ulong local_68;
  StaticString local_60;
  __uint64 _Stack_58;
  
  uVar7 = *(ulong *)(param_1 + 0x10);
  if (uVar7 == 0) {
    uVar5 = 0;
LAB_1003897f8:
    if (uVar5 != uVar7) {
      if (uVar5 < uVar7) {
        do {
          puVar3 = (undefined8 *)(param_1 + 0x20 + uVar5 * 0x48);
          if (*(char *)(puVar3 + 8) != '\a') {
            local_60.unknown = (undefined *)0x0;
            _Stack_58 = 0xe000000000000000;
            _swift_bridgeObjectRetain(param_1);
            Swift::_StringGuts::grow(0x24,param_2);
            SVar8.bridgeObject = (void *)0xe600000000000000;
            SVar8.str = (char *)0x207865646e69;
            SVar12.bridgeObject = param_4;
            SVar12.str = param_3;
            Swift::String::append(SVar8,SVar12);
            pcVar4 = "";
            puVar2 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
            local_68 = uVar5;
            Swift::__print_unlocked
                      (&local_68,&local_60,&DAT_100732fa0,
                       PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                       PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                      );
            SVar9.bridgeObject = (void *)0x80000001005bf680;
            SVar9.str = (char *)0xd00000000000001a;
            SVar13.bridgeObject = puVar2;
            SVar13.str = pcVar4;
            Swift::String::append(SVar9,SVar13);
            SVar10.bridgeObject = (void *)0xe800000000000000;
            SVar10.str = (char *)0x7365676e61525049;
            SVar14.bridgeObject = puVar2;
            SVar14.str = pcVar4;
            Swift::String::append(SVar10,SVar14);
            SVar11.bridgeObject = (void *)0x2;
            SVar11.str = (char *)0xb;
            Swift::_assertionFailure((StaticString)0x1005a93e0,SVar11,local_60,_Stack_58,0x5bf640);
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x10038999c);
            (*pcVar1)();
          }
          param_4 = (void *)puVar3[2];
          param_2.unknown = (undefined *)*puVar3;
          param_3 = (char *)puVar3[1];
          uVar6 = uVar5 + 1;
          if (uVar6 == uVar7) {
LAB_10038989c:
            FUN_10034dfbc();
            return;
          }
          pcVar4 = (char *)(param_1 + 0xa8 + uVar5 * 0x48);
          while( true ) {
            if ((long)uVar7 <= (long)uVar6) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(1,0x1003898c0);
              (*pcVar1)();
            }
            if (*pcVar4 == '\a') break;
            uVar5 = uVar6 + 1;
            if (SCARRY8(uVar6,1)) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(1,0x1003898c4);
              (*pcVar1)();
            }
            uVar6 = uVar6 + 1;
            pcVar4 = pcVar4 + 0x48;
            if (uVar5 == uVar7) goto LAB_10038989c;
          }
          FUN_10034dfbc();
          uVar5 = uVar6;
        } while (uVar6 < uVar7);
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10038989c);
      (*pcVar1)();
    }
  }
  else {
    uVar5 = 0;
    pcVar4 = (char *)(param_1 + 0x60);
    do {
      if (*pcVar4 == '\a') goto LAB_1003897f8;
      uVar5 = uVar5 + 1;
      pcVar4 = pcVar4 + 0x48;
    } while (uVar7 != uVar5);
  }
  return;
}

