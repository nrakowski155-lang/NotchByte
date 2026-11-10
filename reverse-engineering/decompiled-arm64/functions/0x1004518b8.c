// rea decompile_all
// name: FUN_1004518b8
// address: 0x1004518b8
// body: available
// range: 0x1004518b8-0x100451b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004518b8(undefined8 param_1,undefined8 param_2,undefined *param_3,char *param_4,
                  void *param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  _StringGuts _Var3;
  char *pcVar4;
  void *pvVar5;
  undefined *puVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  undefined *local_138;
  undefined8 local_130;
  undefined8 *puStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  long local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  _Var3.unknown = param_3;
  pcVar4 = param_4;
  pvVar5 = param_5;
  FUN_10042f644(&local_120);
  if (local_e0 == 0) {
    local_130 = 0;
    puStack_128 = (undefined8 *)0xe000000000000000;
    Swift::_StringGuts::grow(0x49,_Var3);
    SVar7.bridgeObject = (void *)0x80000001005beb10;
    SVar7.str = (char *)0xd00000000000001b;
    SVar11.bridgeObject = pvVar5;
    SVar11.str = pcVar4;
    Swift::String::append(SVar7,SVar11);
    SVar7 = Swift::__typeName(SUB81(param_7,0));
    SVar12.bridgeObject = pvVar5;
    SVar12.str = pcVar4;
    Swift::String::append(SVar7,SVar12);
    _swift_bridgeObjectRelease(SVar7.bridgeObject);
    SVar8.bridgeObject = (void *)0x80000001005beb30;
    SVar8.str = (char *)0xd000000000000011;
    SVar13.bridgeObject = pvVar5;
    SVar13.str = pcVar4;
    Swift::String::append(SVar8,SVar13);
    local_138 = param_3;
    SVar7 = Swift::CustomStringConvertible::get_description();
    SVar14.bridgeObject = pvVar5;
    SVar14.str = pcVar4;
    Swift::String::append(SVar7,SVar14);
    _swift_bridgeObjectRelease(SVar7.bridgeObject);
    SVar9.bridgeObject = (void *)0xeb00000000207373;
    SVar9.str = (char *)0x616c6320646e6120;
    SVar15.bridgeObject = pvVar5;
    SVar15.str = pcVar4;
    Swift::String::append(SVar9,SVar15);
    local_138 = (undefined *)CONCAT71(local_138._1_7_,(char)param_4);
    pcVar4 = "\x01\x02";
    puVar6 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
    Swift::__print_unlocked
              (&local_138,&local_130,&DAT_100739468,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    SVar10.bridgeObject = (void *)0xec000000746e6573;
    SVar10.str = (char *)0x65727020746f6e20;
    SVar16.bridgeObject = puVar6;
    SVar16.str = pcVar4;
    Swift::String::append(SVar10,SVar16);
    puVar2 = puStack_128;
    uVar1 = local_130;
    FUN_100457f58(local_130,puStack_128,0xd000000000000013,0x80000001005aa230,0x1eb);
    _swift_bridgeObjectRelease();
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
    *puVar2 = uVar1;
    _swift_willThrow();
  }
  else {
    uStack_b8 = uStack_118;
    local_c0 = local_120;
    uStack_a8 = uStack_108;
    local_b0 = uStack_110;
    uStack_98 = uStack_f8;
    uStack_a0 = local_100;
    uStack_88 = uStack_e8;
    local_90 = uStack_f0;
    uStack_70 = uStack_d0;
    local_78 = local_d8;
    local_80 = local_e0;
    local_68 = local_c8;
    FUN_10045427c(param_1,&local_c0,param_3,param_4,param_5,param_6,param_7);
    FUN_100266ef4(&local_120);
  }
  return;
}

