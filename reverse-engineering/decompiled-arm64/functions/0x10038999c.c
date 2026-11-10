// rea decompile_all
// name: FUN_10038999c
// address: 0x10038999c
// body: available
// range: 0x10038999c-0x100389c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100389b44 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10038999c(long param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  long lVar1;
  code *pcVar2;
  char *pcVar3;
  undefined *puVar4;
  String *pSVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  Hasher unaff_x20;
  ulong uVar9;
  ulong uVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  ulong local_78;
  StaticString local_70;
  __uint64 _Stack_68;
  
  uVar9 = *(ulong *)(param_1 + 0x10);
  if (uVar9 == 0) {
    uVar10 = 0;
LAB_1003899f0:
    if (uVar10 != uVar9) {
      lVar1 = param_1 + 0x20;
      _swift_bridgeObjectRetain();
      do {
        if (uVar9 <= uVar10) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100389b50);
          (*pcVar2)();
        }
        pSVar5 = (String *)(lVar1 + uVar10 * 0x48);
        if (*(char *)&pSVar5[4].str != '\x02') {
          local_70.unknown = (undefined *)0x0;
          _Stack_68 = 0xe000000000000000;
          Swift::_StringGuts::grow(0x24,param_2);
          SVar11.bridgeObject = (void *)0xe600000000000000;
          SVar11.str = (char *)0x207865646e69;
          SVar15.bridgeObject = param_4;
          SVar15.str = param_3;
          Swift::String::append(SVar11,SVar15);
          pcVar3 = "";
          puVar4 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
          local_78 = uVar10;
          Swift::__print_unlocked
                    (&local_78,&local_70,&DAT_100732f50,
                     PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                     PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                    );
          SVar12.bridgeObject = (void *)0x80000001005bf680;
          SVar12.str = (char *)0xd00000000000001a;
          SVar16.bridgeObject = puVar4;
          SVar16.str = pcVar3;
          Swift::String::append(SVar12,SVar16);
          SVar13.bridgeObject = (void *)0xe800000000000000;
          SVar13.str = (char *)0x73656d614e534e44;
          SVar17.bridgeObject = puVar4;
          SVar17.str = pcVar3;
          Swift::String::append(SVar13,SVar17);
          SVar14.bridgeObject = (void *)0x2;
          SVar14.str = (char *)0xb;
          Swift::_assertionFailure((StaticString)0x1005a93e0,SVar14,local_70,_Stack_68,0x5bf640);
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100389c20);
          (*pcVar2)();
        }
        pcVar3 = pSVar5->str;
        param_2.unknown = pSVar5->bridgeObject;
        SVar11 = *pSVar5;
        param_3 = pSVar5[1].str;
        param_4 = pSVar5[1].bridgeObject;
        uVar8 = uVar10 + 1;
        uVar7 = uVar9;
        if (uVar8 != uVar9) {
          pcVar6 = (char *)(param_1 + 0xa8 + uVar10 * 0x48);
          do {
            if ((long)uVar9 <= (long)uVar8) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x100389b4c);
              (*pcVar2)();
            }
            uVar7 = uVar8;
            if (*pcVar6 == '\x02') break;
            uVar8 = uVar8 + 1;
            pcVar6 = pcVar6 + 0x48;
            uVar7 = uVar9;
          } while (uVar9 != uVar8);
        }
        FUN_1003415b4(pcVar3,param_2.unknown,param_3,param_4,pSVar5[2].str,pSVar5[2].bridgeObject,
                      pSVar5[3].str,pSVar5[3].bridgeObject,2);
        Swift::String::hash(unaff_x20,SVar11);
        FUN_100341668(pcVar3);
        uVar10 = uVar7;
        if (uVar7 == uVar9) {
          _swift_bridgeObjectRelease(param_1);
          return;
        }
      } while( true );
    }
  }
  else {
    uVar10 = 0;
    pcVar3 = (char *)(param_1 + 0x60);
    do {
      if (*pcVar3 == '\x02') goto LAB_1003899f0;
      uVar10 = uVar10 + 1;
      pcVar3 = pcVar3 + 0x48;
    } while (uVar9 != uVar10);
  }
  return;
}

