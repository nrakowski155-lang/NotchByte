// rea decompile_all
// name: FUN_100411cc8
// address: 0x100411cc8
// body: available
// range: 0x100411cc8-0x100411f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_100411cc8(long *param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  code *pcVar1;
  char *pcVar2;
  void *pvVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined8 *puVar6;
  char *pcVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  ulong local_78;
  StaticString local_70;
  __uint64 _Stack_68;
  
  uVar13 = *(ulong *)((long)param_4 + 0x10);
  if (uVar13 == 0) {
    uVar12 = 0;
  }
  else {
    uVar9 = 0;
    pcVar7 = (char *)((long)param_4 + 0x60);
    do {
      uVar12 = uVar9;
      if (*pcVar7 == '\a') break;
      uVar9 = uVar9 + 1;
      pcVar7 = pcVar7 + 0x48;
      uVar12 = uVar13;
    } while (uVar13 != uVar9);
  }
  if ((undefined8 *)param_2.unknown == (undefined8 *)0x0) {
    pcVar7 = (char *)0x0;
  }
  else {
    pcVar7 = param_3;
    if (param_3 != (char *)0x0) {
      if ((long)param_3 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100411e60);
        (*pcVar1)();
      }
      if (uVar12 != uVar13) {
        pcVar2 = param_3;
        pvVar3 = param_4;
        pcVar5 = (char *)0x1;
        puVar8 = (undefined8 *)param_2.unknown;
        do {
          uVar9 = *(ulong *)((long)param_4 + 0x10);
          if (uVar9 <= uVar12) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100411e58);
            (*pcVar1)();
          }
          puVar6 = (undefined8 *)((long)param_4 + uVar12 * 0x48 + 0x20);
          if (*(char *)(puVar6 + 8) != '\a') {
            local_70.unknown = (undefined *)0x0;
            _Stack_68 = 0xe000000000000000;
            Swift::_StringGuts::grow(0x24,param_2);
            SVar14.bridgeObject = (void *)0xe600000000000000;
            SVar14.str = (char *)0x207865646e69;
            SVar18.bridgeObject = pvVar3;
            SVar18.str = pcVar2;
            Swift::String::append(SVar14,SVar18);
            pcVar7 = "";
            puVar4 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
            local_78 = uVar12;
            Swift::__print_unlocked
                      (&local_78,&local_70,&DAT_100732fa0,
                       PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                       PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                      );
            SVar15.bridgeObject = (void *)0x80000001005bf680;
            SVar15.str = (char *)0xd00000000000001a;
            SVar19.bridgeObject = puVar4;
            SVar19.str = pcVar7;
            Swift::String::append(SVar15,SVar19);
            SVar16.bridgeObject = (void *)0xe800000000000000;
            SVar16.str = (char *)0x7365676e61525049;
            SVar20.bridgeObject = puVar4;
            SVar20.str = pcVar7;
            Swift::String::append(SVar16,SVar20);
            SVar17.bridgeObject = (void *)0x2;
            SVar17.str = (char *)0xb;
            Swift::_assertionFailure((StaticString)0x1005a93e0,SVar17,local_70,_Stack_68,0x5bf640);
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100411f30);
            (*pcVar1)();
          }
          param_2.unknown = (undefined *)puVar6[1];
          pcVar2 = (char *)puVar6[2];
          pvVar3 = (void *)puVar6[3];
          uVar10 = uVar12 + 1;
          uVar11 = uVar9;
          if (uVar10 != uVar9) {
            pcVar7 = (char *)((long)param_4 + uVar12 * 0x48 + 0xa8);
            do {
              if ((long)uVar9 <= (long)uVar10) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x100411e50);
                (*pcVar1)();
              }
              uVar11 = uVar10;
              if (*pcVar7 == '\a') break;
              uVar12 = uVar10 + 1;
              if (SCARRY8(uVar10,1)) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x100411e54);
                (*pcVar1)();
              }
              uVar10 = uVar10 + 1;
              pcVar7 = pcVar7 + 0x48;
              uVar11 = uVar9;
            } while (uVar12 != uVar9);
          }
          *puVar8 = *puVar6;
          puVar8[1] = param_2.unknown;
          puVar8[2] = pcVar2;
          puVar8[3] = pvVar3;
          pcVar7 = param_3;
          uVar12 = uVar11;
          if (pcVar5 == param_3) {
LAB_100411e18:
            FUN_1003415b4();
            goto LAB_100411e24;
          }
          if (SCARRY8((long)pcVar5,1)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100411e5c);
            (*pcVar1)();
          }
          pcVar7 = pcVar5;
          uVar12 = uVar13;
          if (uVar11 == uVar13) goto LAB_100411e18;
          puVar8 = puVar8 + 4;
          FUN_1003415b4();
          pcVar5 = pcVar5 + 1;
          uVar12 = uVar11;
          if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100411e10);
            (*pcVar1)();
          }
        } while( true );
      }
      pcVar7 = (char *)0x0;
      uVar12 = uVar13;
    }
  }
LAB_100411e24:
  *param_1 = (long)param_4;
  param_1[1] = uVar12;
  return pcVar7;
}

