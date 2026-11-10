// rea decompile_all
// name: FUN_100453f34
// address: 0x100453f34
// body: available
// range: 0x100453f34-0x10045423f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100453f34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined *param_5,undefined8 param_6,undefined8 param_7,char *param_8,
                  void *param_9)

{
  undefined *puVar1;
  long lVar2;
  Optional OVar3;
  bool bVar4;
  undefined7 extraout_var;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  _StringGuts _Var8;
  char *pcVar9;
  void *pvVar10;
  undefined *puVar11;
  long lVar12;
  long unaff_x21;
  long lVar13;
  code *pcVar14;
  undefined1 *puVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined *local_98;
  void *pvStack_90;
  long local_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 *puStack_68;
  undefined8 local_58;
  
  local_a0 = param_1;
  local_98 = param_5;
  pvStack_90 = param_9;
  local_80 = param_7;
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lVar13 = *(long *)(CONCAT71(extraout_var,OVar3.value) + -8);
  puVar15 = auStack_b0 + -(*(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_88 = *(long *)(param_8 + -8);
  lVar12 = (long)puVar15 - (*(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_100451210(puVar15,param_2,param_3,param_4,param_6,local_80,param_8);
  lVar2 = local_88;
  pvVar10 = pvStack_90;
  puVar1 = local_98;
  if (unaff_x21 == 0) {
    local_80 = CONCAT44(local_80._4_4_,(int)param_4);
    puVar5 = puVar15;
    (**(code **)(local_88 + 0x30))(puVar15,1,param_8);
    if ((int)puVar5 == 1) {
      (**(code **)(lVar13 + 8))(puVar15,CONCAT71(extraout_var,OVar3.value));
      (**(code **)(lVar2 + 0x10))(local_a0,puVar1,param_8);
    }
    else {
      pcVar14 = *(code **)(lVar2 + 0x20);
      local_a8 = param_3;
      (*pcVar14)(lVar12,puVar15,param_8);
      _Var8.unknown = puVar1;
      pcVar9 = param_8;
      bVar4 = Swift::Equatable::___infix(lVar12);
      if (bVar4) {
        local_70 = 0;
        puStack_68 = (undefined8 *)0xe000000000000000;
        Swift::_StringGuts::grow(0x5d,_Var8);
        SVar16.bridgeObject = (void *)0xec00000020726f66;
        SVar16.str = (char *)0x20544c5541464544;
        SVar20.bridgeObject = pvVar10;
        SVar20.str = pcVar9;
        Swift::String::append(SVar16,SVar20);
        SVar16 = Swift::__typeName(SUB81(param_8,0));
        SVar21.bridgeObject = pvVar10;
        SVar21.str = pcVar9;
        Swift::String::append(SVar16,SVar21);
        _swift_bridgeObjectRelease(SVar16.bridgeObject);
        SVar17.bridgeObject = (void *)0x80000001005beb30;
        SVar17.str = (char *)0xd000000000000011;
        SVar22.bridgeObject = pvVar10;
        SVar22.str = pcVar9;
        Swift::String::append(SVar17,SVar22);
        local_58 = local_a8;
        SVar16 = Swift::CustomStringConvertible::get_description();
        SVar23.bridgeObject = pvVar10;
        SVar23.str = pcVar9;
        Swift::String::append(SVar16,SVar23);
        _swift_bridgeObjectRelease(SVar16.bridgeObject);
        SVar18.bridgeObject = (void *)0xeb00000000207373;
        SVar18.str = (char *)0x616c6320646e6120;
        SVar24.bridgeObject = pvVar10;
        SVar24.str = pcVar9;
        Swift::String::append(SVar18,SVar24);
        local_58 = CONCAT71(local_58._1_7_,(char)local_80);
        pcVar9 = "\x01\x02";
        puVar11 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
        Swift::__print_unlocked
                  (&local_58,&local_70,&DAT_100739468,
                   PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                   PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                  );
        SVar19.bridgeObject = (void *)0x80000001005bf770;
        SVar19.str = (char *)0xd00000000000002d;
        SVar25.bridgeObject = puVar11;
        SVar25.str = pcVar9;
        Swift::String::append(SVar19,SVar25);
        Swift::DefaultStringInterpolation::_appendInterpolation(puVar1,param_8);
        puVar7 = puStack_68;
        uVar6 = local_70;
        FUN_100457f58(local_70,puStack_68,0xd000000000000013,0x80000001005aa230,0x1af);
        _swift_bridgeObjectRelease();
        FUN_100431cf4();
        _swift_allocError(&DAT_10073b0e8,puVar7,0,0);
        *puVar7 = uVar6;
        _swift_willThrow();
        (**(code **)(local_88 + 8))(lVar12,param_8);
      }
      else {
        (*pcVar14)(local_a0,lVar12,param_8);
      }
    }
  }
  return;
}

