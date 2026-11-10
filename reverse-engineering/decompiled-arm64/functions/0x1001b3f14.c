// rea decompile_all
// name: FUN_1001b3f14
// address: 0x1001b3f14
// body: available
// range: 0x1001b3f14-0x1001b4133 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b3f14(byte param_1,ulong param_2,undefined8 param_3,void *param_4)

{
  undefined1 *puVar1;
  bool bVar2;
  char *pcVar3;
  undefined *puVar4;
  _StringGuts _Var5;
  char *pcVar6;
  char *pcVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String separator;
  String SVar13;
  String separator_00;
  ulong local_58;
  ulong local_50;
  undefined8 local_48;
  
  if (param_2 == 0) {
    pcVar3 = &DAT_10075ea10;
    FUN_1000025c4();
    _Var5.unknown = (undefined *)0x40;
    pcVar7 = (char *)0x7;
    _swift_allocObject();
    pcVar3[0x18] = '\x02';
    pcVar3[0x19] = '\0';
    pcVar3[0x1a] = '\0';
    pcVar3[0x1b] = '\0';
    pcVar3[0x1c] = '\0';
    pcVar3[0x1d] = '\0';
    pcVar3[0x1e] = '\0';
    pcVar3[0x1f] = '\0';
    pcVar3[0x10] = '\x01';
    pcVar3[0x11] = '\0';
    pcVar3[0x12] = '\0';
    pcVar3[0x13] = '\0';
    pcVar3[0x14] = '\0';
    pcVar3[0x15] = '\0';
    pcVar3[0x16] = '\0';
    pcVar3[0x17] = '\0';
    local_50 = 0;
    local_48 = 0xe000000000000000;
    Swift::_StringGuts::grow(0x1b,_Var5);
    _swift_bridgeObjectRelease(local_48);
    local_50 = 0xd000000000000019;
    local_48 = 0x80000001005a9010;
    bVar2 = (param_1 & 1) == 0;
    pcVar6 = (char *)0x65757274;
    if (bVar2) {
      pcVar6 = (char *)0x65736c6166;
    }
    puVar1 = (undefined1 *)0xe400000000000000;
    if (bVar2) {
      puVar1 = &DAT_e500000000000000;
    }
    SVar10.bridgeObject = puVar1;
    SVar10.str = pcVar6;
    SVar13.bridgeObject = param_4;
    SVar13.str = pcVar7;
    Swift::String::append(SVar10,SVar13);
    _swift_bridgeObjectRelease(puVar1);
    *(undefined **)(pcVar3 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    *(ulong *)(pcVar3 + 0x20) = local_50;
    *(undefined8 *)(pcVar3 + 0x28) = local_48;
    SVar11.bridgeObject = (void *)0x20;
    SVar11.str = pcVar3;
    separator_00.bridgeObject = (void *)0xa;
    separator_00.str = (char *)0xe100000000000000;
    Swift::_print(SVar11,separator_00);
    _swift_bridgeObjectRelease(pcVar3);
    local_50 = CONCAT71(local_50._1_7_,param_1) & 0xffffffffffffff01;
    puVar4 = &DAT_10076b3f0;
    FUN_1000025c4(&DAT_10076b3f0);
    Swift::CheckedContinuation::resume(&local_50,puVar4);
  }
  else {
    pcVar3 = &DAT_10075ea10;
    FUN_1000025c4();
    _Var5.unknown = (undefined *)0x40;
    pcVar6 = (char *)0x7;
    _swift_allocObject();
    pcVar3[0x18] = '\x02';
    pcVar3[0x19] = '\0';
    pcVar3[0x1a] = '\0';
    pcVar3[0x1b] = '\0';
    pcVar3[0x1c] = '\0';
    pcVar3[0x1d] = '\0';
    pcVar3[0x1e] = '\0';
    pcVar3[0x1f] = '\0';
    pcVar3[0x10] = '\x01';
    pcVar3[0x11] = '\0';
    pcVar3[0x12] = '\0';
    pcVar3[0x13] = '\0';
    pcVar3[0x14] = '\0';
    pcVar3[0x15] = '\0';
    pcVar3[0x16] = '\0';
    pcVar3[0x17] = '\0';
    local_50 = 0;
    local_48 = 0xe000000000000000;
    _swift_errorRetain(param_2);
    Swift::_StringGuts::grow(0x24,_Var5);
    SVar8.bridgeObject = (void *)0x80000001005a9030;
    SVar8.str = (char *)0xd000000000000022;
    SVar12.bridgeObject = param_4;
    SVar12.str = pcVar6;
    Swift::String::append(SVar8,SVar12);
    puVar4 = &DAT_10075ee38;
    local_58 = param_2;
    FUN_1000025c4(&DAT_10075ee38);
    Swift::__print_unlocked
              (&local_58,&local_50,puVar4,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    *(undefined **)(pcVar3 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    *(ulong *)(pcVar3 + 0x20) = local_50;
    *(undefined8 *)(pcVar3 + 0x28) = local_48;
    SVar9.bridgeObject = (void *)0x20;
    SVar9.str = pcVar3;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar9,separator);
    _swift_bridgeObjectRelease(pcVar3);
    puVar4 = &DAT_10076b3f0;
    local_50 = param_2;
    FUN_1000025c4(&DAT_10076b3f0);
    Swift::CheckedContinuation::resume(&local_50,puVar4);
  }
  return;
}

