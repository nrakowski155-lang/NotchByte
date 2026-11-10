// rea decompile_all
// name: FUN_1001decdc
// address: 0x1001decdc
// body: available
// range: 0x1001decdc-0x1001df207 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


__int64 FUN_1001decdc(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                     undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 unaff_x20;
  long lVar10;
  long lVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  long lVar15;
  code *pcVar16;
  long lVar17;
  String SVar18;
  undefined8 uStack_130;
  undefined4 auStack_128 [2];
  undefined1 auStack_120 [8];
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  undefined1 *local_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar10 = *(long *)(param_3 + 0x18);
  lVar5 = 0;
  local_c0 = param_5;
  local_a0 = param_1;
  local_98 = param_2;
  _swift_getAssociatedTypeWitness
            (0,param_5,lVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_d0 = *(long *)(lVar5 + -8);
  uVar7 = *(long *)(local_d0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_d8 = auStack_120 + -uVar7;
  local_e0 = (long)local_d8 - uVar7;
  local_88 = *(long *)(lVar10 + -8);
  lVar8 = local_e0 - (*(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar11 = *(long *)(param_3 + 0x10);
  lVar6 = 0;
  local_e8 = lVar8;
  local_c8 = param_4;
  local_b0 = lVar10;
  _swift_getAssociatedTypeWitness(0,param_4,lVar11,puVar2,puVar1);
  local_f0 = *(long *)(lVar6 + -8);
  uVar7 = *(long *)(local_f0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_f8 = lVar8 - uVar7;
  local_108 = local_f8 - uVar7;
  local_80 = *(long *)(lVar11 + -8);
  lVar9 = local_108 - (*(long *)(local_80 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = 0;
  local_110 = lVar5;
  local_100 = lVar6;
  local_b8 = lVar11;
  local_a8 = lVar9;
  FUN_1001dcc58(0,lVar6,lVar5);
  lVar15 = *(long *)(lVar10 + -8);
  uVar7 = *(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar9 = lVar9 - uVar7;
  local_118 = lVar9 - uVar7;
  lVar12 = *(long *)(param_3 + -8);
  uVar7 = *(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar14 = local_118 - uVar7;
  lVar8 = lVar14 - uVar7;
  lVar5 = 0;
  _swift_getTupleTypeMetadata3(0,param_3,lVar10,lVar10,0,0);
  lVar17 = lVar8 - (*(long *)(*(long *)(lVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = (long)*(int *)(lVar5 + 0x30);
  lVar11 = (long)*(int *)(lVar5 + 0x40);
  pcVar13 = *(code **)(lVar12 + 0x10);
  local_78 = lVar12;
  (*pcVar13)(lVar17,unaff_x20,param_3);
  pcVar16 = *(code **)(lVar15 + 0x10);
  (*pcVar16)(lVar17 + lVar6,local_a0,lVar10);
  (*pcVar16)(lVar17 + lVar11,local_98,lVar10);
  lVar5 = lVar17;
  _swift_getEnumCaseMultiPayload(lVar17,param_3);
  local_90 = param_3;
  if ((int)lVar5 == 1) {
    (*pcVar13)(lVar14,lVar17,param_3);
    lVar5 = lVar17 + lVar6;
    _swift_getEnumCaseMultiPayload(lVar5,lVar10);
    lVar8 = lVar14;
    if ((int)lVar5 != 1) {
      local_80 = local_88;
      local_b8 = local_b0;
      goto LAB_1001df1b0;
    }
    local_80 = lVar6;
    (*pcVar16)(lVar9,lVar17 + lVar6,lVar10);
    lVar5 = lVar17 + lVar11;
    _swift_getEnumCaseMultiPayload(lVar5,lVar10);
    lVar12 = local_b0;
    lVar6 = local_e8;
    if ((int)lVar5 == 1) {
      (**(code **)(local_88 + 0x20))(local_e8,lVar14,local_b0);
      lVar4 = local_d0;
      lVar14 = local_e0;
      lVar8 = local_110;
      pcVar13 = *(code **)(local_d0 + 0x20);
      (*pcVar13)(local_e0,lVar9,local_110);
      puVar3 = local_d8;
      (*pcVar13)(local_d8,lVar17 + lVar11,lVar8);
      lVar5 = Swift::Collection::_distance();
      pcVar13 = *(code **)(lVar4 + 8);
      (*pcVar13)(puVar3,lVar8);
      (*pcVar13)(lVar14,lVar8);
      (**(code **)(local_88 + 8))(lVar6,lVar12);
      lVar6 = local_80;
LAB_1001df104:
      lVar8 = local_90;
      (**(code **)(lVar15 + 8))(lVar17 + lVar6,lVar10);
      (**(code **)(local_78 + 8))(lVar17,lVar8);
      return lVar5;
    }
    local_f0 = local_d0;
    local_100 = local_110;
    local_80 = local_88;
    local_b8 = local_b0;
    local_118 = lVar9;
  }
  else {
    (*pcVar13)(lVar8,lVar17,param_3);
    lVar5 = lVar17 + lVar6;
    _swift_getEnumCaseMultiPayload(lVar5,lVar10);
    lVar9 = local_118;
    if ((int)lVar5 == 1) goto LAB_1001df1b0;
    (*pcVar16)(local_118,lVar17 + lVar6,lVar10);
    lVar5 = lVar17 + lVar11;
    _swift_getEnumCaseMultiPayload(lVar5,lVar10);
    lVar12 = local_b8;
    if ((int)lVar5 != 1) {
      (**(code **)(local_80 + 0x20))(local_a8,lVar8,local_b8);
      lVar14 = local_f0;
      lVar8 = local_100;
      lVar5 = local_108;
      pcVar13 = *(code **)(local_f0 + 0x20);
      (*pcVar13)(local_108,lVar9,local_100);
      lVar9 = local_f8;
      (*pcVar13)(local_f8,lVar17 + lVar11,lVar8);
      lVar11 = local_a8;
      local_88 = Swift::Collection::_distance();
      pcVar13 = *(code **)(lVar14 + 8);
      (*pcVar13)(lVar9,lVar8);
      (*pcVar13)(lVar5,lVar8);
      lVar5 = local_88;
      (**(code **)(local_80 + 8))(lVar11,lVar12);
      goto LAB_1001df104;
    }
  }
  (**(code **)(local_f0 + 8))(local_118,local_100);
LAB_1001df1b0:
  (**(code **)(local_80 + 8))(lVar8,local_b8);
  *(undefined4 *)(lVar17 + -8) = 0;
  *(undefined8 *)(lVar17 + -0x10) = 0xb2;
  SVar18.bridgeObject = (void *)0x2;
  SVar18.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar18,(StaticString)0x0,0xe000000000000000,0x5a93c0);
                    /* WARNING: Does not return */
  pcVar13 = (code *)SoftwareBreakpoint(1,0x1001df208);
  (*pcVar13)();
}

