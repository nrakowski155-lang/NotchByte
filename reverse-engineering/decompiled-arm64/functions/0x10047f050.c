// rea decompile_all
// name: FUN_10047f050
// address: 0x10047f050
// body: available
// range: 0x10047f050-0x10047f37b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047f050(Dictionary *param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,long param_7)

{
  int iVar1;
  Optional OVar2;
  undefined8 uVar3;
  long lVar4;
  undefined7 extraout_var;
  long lVar5;
  undefined7 extraout_var_00;
  Dictionary DVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  String SVar12;
  undefined1 auStack_f0 [8];
  undefined8 local_e8;
  code *local_e0;
  long local_d8;
  void *local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  char *local_b0;
  undefined8 local_a8;
  long local_a0;
  undefined8 uStack_98;
  long local_90;
  long local_88;
  long lStack_80;
  Dictionary *local_78;
  char *local_70;
  void *pvStack_68;
  
  uVar3 = 0xff;
  local_e8 = param_2;
  local_b0 = (char *)param_6;
  local_a0 = param_7;
  uStack_98 = param_4;
  local_78 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,param_7,param_4,0x10068f078,&TargetProtocolRequirement_10068f088);
  _swift_getAssociatedConformanceWitness
            (param_7,param_4,uVar3,0x10068f078,&TargetProtocolRequirement_10068f080);
  lVar4 = 0xff;
  local_c0 = param_7;
  _swift_getAssociatedTypeWitness
            (0xff,param_7,uVar3,0x10068f0b0,&TargetProtocolRequirement_10068f0b8);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lStack_80 = CONCAT71(extraout_var,OVar2.value);
  local_88 = *(long *)(lStack_80 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar7 = auStack_f0 + -extraout_x8;
  lVar5 = 0;
  _swift_checkMetadataState(0,uVar3);
  local_90 = *(long *)(lVar5 + -8);
  local_b8 = lVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar11 = (long)puVar7 - extraout_x8_00;
  uVar3 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,param_7);
  local_a8 = uVar3;
  OVar2 = Swift::Optional::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(CONCAT71(extraout_var_00,OVar2.value) + -8) + 0x40) + 0xfU &
             0xfffffffffffffff0);
  lVar5 = 0;
  local_c8 = lVar11 - extraout_x8_01;
  _swift_getTupleTypeMetadata2(0,param_3,lVar4,"key value ",0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = (lVar11 - extraout_x8_01) - extraout_x12;
  pcVar10 = *(code **)(extraout_x8_02 + 0x10);
  (*pcVar10)(lVar8,param_2,lVar5);
  iVar1 = *(int *)(lVar5 + 0x30);
  SVar12 = Swift::CustomStringConvertible::get_description();
  local_d0 = SVar12.bridgeObject;
  local_b0 = SVar12.str;
  local_e0 = *(code **)(*(long *)(param_3 + -8) + 8);
  local_d8 = param_3;
  (*local_e0)(lVar8,param_3);
  lVar9 = *(long *)(lVar4 + -8);
  (**(code **)(lVar9 + 8))(lVar8 + iVar1,lVar4);
  (**(code **)(local_a0 + 0x18))(lVar11,uStack_98);
  (*pcVar10)(lVar8,local_e8,lVar5);
  (**(code **)(lVar9 + 0x20))(puVar7,lVar8 + *(int *)(lVar5 + 0x30),lVar4);
  (**(code **)(lVar9 + 0x38))(puVar7,0,1,lVar4);
  lVar5 = local_b8;
  lVar4 = local_c8;
  (**(code **)(local_c0 + 0x18))(local_c8,puVar7,local_b8);
  (**(code **)(local_88 + 8))(puVar7,lStack_80);
  (**(code **)(local_90 + 8))(lVar11,lVar5);
  (*local_e0)(lVar8,local_d8);
  local_70 = local_b0;
  pvStack_68 = local_d0;
  DVar6 = Swift::Dictionary::typeMetadataAccessor();
  Swift::Dictionary::_set_subscript(local_78,lVar4,&local_70,DVar6.unknown);
  return;
}

