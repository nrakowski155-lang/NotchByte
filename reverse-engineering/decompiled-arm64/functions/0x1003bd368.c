// rea decompile_all
// name: FUN_1003bd368
// address: 0x1003bd368
// body: available
// range: 0x1003bd368-0x1003bd563 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003bd368(undefined *param_1,undefined *param_2,char *param_3,undefined *param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  _StringGuts _Var4;
  char *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  long unaff_x21;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  undefined8 local_50;
  undefined8 *puStack_48;
  undefined *local_38;
  
  _Var4.unknown = param_2;
  pcVar5 = param_3;
  puVar6 = param_4;
  FUN_1003bc61c();
  if (((unaff_x21 == 0) && (((ulong)_Var4.unknown & 1) == 0)) && (param_1 == param_4)) {
    local_50 = 0;
    puStack_48 = (undefined8 *)0xe000000000000000;
    Swift::_StringGuts::grow(0x5d,_Var4);
    SVar10.bridgeObject = (void *)0xec00000020726f66;
    SVar10.str = (char *)0x20544c5541464544;
    SVar13.bridgeObject = puVar6;
    SVar13.str = pcVar5;
    Swift::String::append(SVar10,SVar13);
    SVar8.bridgeObject = (void *)0xe300000000000000;
    SVar8.str = (char *)0x746e49;
    SVar14.bridgeObject = puVar6;
    SVar14.str = pcVar5;
    Swift::String::append(SVar8,SVar14);
    SVar9.bridgeObject = (void *)0x80000001005beb30;
    SVar9.str = (char *)0xd000000000000011;
    SVar15.bridgeObject = puVar6;
    SVar15.str = pcVar5;
    Swift::String::append(SVar9,SVar15);
    local_38 = param_2;
    SVar10 = Swift::CustomStringConvertible::get_description();
    SVar16.bridgeObject = puVar6;
    SVar16.str = pcVar5;
    Swift::String::append(SVar10,SVar16);
    _swift_bridgeObjectRelease(SVar10.bridgeObject);
    SVar11.bridgeObject = (void *)0xeb00000000207373;
    SVar11.str = (char *)0x616c6320646e6120;
    SVar17.bridgeObject = puVar6;
    SVar17.str = pcVar5;
    Swift::String::append(SVar11,SVar17);
    puVar1 = 
    PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
    ;
    puVar6 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
    local_38 = (undefined *)CONCAT71(local_38._1_7_,(char)param_3);
    pcVar5 = "\x01\x02";
    puVar7 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
    Swift::__print_unlocked
              (&local_38,&local_50,&DAT_100739468,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    SVar12.bridgeObject = (void *)0x80000001005bf770;
    SVar12.str = (char *)0xd00000000000002d;
    SVar18.bridgeObject = puVar7;
    SVar18.str = pcVar5;
    Swift::String::append(SVar12,SVar18);
    local_38 = param_4;
    Swift::__print_unlocked
              (&local_38,&local_50,PTR___type_metadata_for_Swift_Int_100701880,puVar6,puVar1);
    puVar3 = puStack_48;
    uVar2 = local_50;
    FUN_100457cbc(local_50,puStack_48,0xd000000000000013,0x80000001005aa230,0x1af);
    _swift_bridgeObjectRelease();
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
    *puVar3 = uVar2;
    _swift_willThrow();
  }
  return;
}

