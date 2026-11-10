// rea decompile_all
// name: FUN_100351b50
// address: 0x100351b50
// body: available
// range: 0x100351b50-0x100351d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100351b50(undefined8 *param_1,undefined *param_2,char *param_3,void *param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  _StringGuts _Var3;
  char *pcVar4;
  undefined *puVar5;
  long unaff_x21;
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
  String SVar16;
  undefined *local_118;
  undefined8 *local_110;
  long *plStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  _Var3.unknown = param_2;
  pcVar4 = param_3;
  FUN_10042f644(&local_100);
  if (local_c0 == 0) {
    local_110 = (undefined8 *)0x0;
    plStack_108 = (long *)0xe000000000000000;
    Swift::_StringGuts::grow(0x49,_Var3);
    SVar8.bridgeObject = (void *)0x80000001005beb10;
    SVar8.str = (char *)0xd00000000000001b;
    SVar11.bridgeObject = param_4;
    SVar11.str = pcVar4;
    Swift::String::append(SVar8,SVar11);
    SVar6.bridgeObject = (void *)0xe700000000000000;
    SVar6.str = (char *)0x796e41314e5341;
    SVar12.bridgeObject = param_4;
    SVar12.str = pcVar4;
    Swift::String::append(SVar6,SVar12);
    SVar7.bridgeObject = (void *)0x80000001005beb30;
    SVar7.str = (char *)0xd000000000000011;
    SVar13.bridgeObject = param_4;
    SVar13.str = pcVar4;
    Swift::String::append(SVar7,SVar13);
    local_118 = param_2;
    SVar8 = Swift::CustomStringConvertible::get_description();
    SVar14.bridgeObject = param_4;
    SVar14.str = pcVar4;
    Swift::String::append(SVar8,SVar14);
    _swift_bridgeObjectRelease(SVar8.bridgeObject);
    SVar9.bridgeObject = (void *)0xeb00000000207373;
    SVar9.str = (char *)0x616c6320646e6120;
    SVar15.bridgeObject = param_4;
    SVar15.str = pcVar4;
    Swift::String::append(SVar9,SVar15);
    local_118 = (undefined *)CONCAT71(local_118._1_7_,(char)param_3);
    pcVar4 = "\x01\x02";
    puVar5 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
    Swift::__print_unlocked
              (&local_118,&local_110,&DAT_100739468,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    SVar10.bridgeObject = (void *)0xec000000746e6573;
    SVar10.str = (char *)0x65727020746f6e20;
    SVar16.bridgeObject = puVar5;
    SVar16.str = pcVar4;
    Swift::String::append(SVar10,SVar16);
    plVar2 = plStack_108;
    param_1 = local_110;
    FUN_100457cbc(local_110,plStack_108,0xd000000000000013,0x80000001005aa230,0x1eb);
    _swift_bridgeObjectRelease();
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar2,0,0);
    *plVar2 = (long)param_1;
    _swift_willThrow();
  }
  else {
    uStack_98 = uStack_f8;
    local_a0 = local_100;
    uStack_88 = uStack_e8;
    local_90 = uStack_f0;
    uStack_78 = uStack_d8;
    uStack_80 = local_e0;
    uStack_68 = uStack_c8;
    local_70 = uStack_d0;
    uStack_50 = uStack_b0;
    local_58 = local_b8;
    local_60 = local_c0;
    local_48 = local_a8;
    puVar1 = &local_a0;
    FUN_100352598(puVar1,param_2,param_3);
    if (unaff_x21 == 0) {
      FUN_100266ef4(&local_100);
      param_1 = puVar1;
    }
    else {
      FUN_100266ef4(&local_100);
    }
  }
  return param_1;
}

