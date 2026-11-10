// rea decompile_all
// name: FUN_1001c7dc8
// address: 0x1001c7dc8
// body: available
// range: 0x1001c7dc8-0x1001c8213 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001c7dc8(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  __int64 _Var9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  code *pcVar15;
  undefined8 uVar16;
  long lVar17;
  code *pcVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined1 auStack_f0 [8];
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  undefined8 local_c8;
  undefined1 *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  __int64 local_a0;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  uVar16 = *(undefined8 *)(param_3 + 0x18);
  lVar4 = 0;
  local_a8 = param_1;
  local_a0 = param_2;
  _swift_getAssociatedTypeWitness
            (0,param_5,uVar16,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar19 = *(long *)(lVar4 + -8);
  uVar10 = *(long *)(lVar19 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_c0 = auStack_f0 + -uVar10;
  lVar11 = (long)local_c0 - uVar10;
  uVar14 = *(undefined8 *)(param_3 + 0x10);
  lVar5 = 0;
  local_d0 = param_3;
  _swift_getAssociatedTypeWitness(0,param_4,uVar14,puVar2,puVar1);
  lVar12 = *(long *)(lVar5 + -8);
  uVar10 = *(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar20 = lVar11 - uVar10;
  lVar21 = lVar20 - uVar10;
  lVar6 = 0xff;
  local_c8 = param_4;
  local_b8 = uVar16;
  local_b0 = param_5;
  local_80 = uVar14;
  uStack_78 = uVar16;
  local_70 = param_4;
  uStack_68 = param_5;
  FUN_1001c5a50(0xff,&local_80);
  lVar7 = 0;
  _swift_getTupleTypeMetadata2(0,lVar6,lVar6,0,0);
  lVar13 = lVar21 - (*(long *)(*(long *)(lVar7 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar17 = (long)*(int *)(lVar7 + 0x30);
  pcVar15 = *(code **)(*(long *)(lVar6 + -8) + 0x10);
  (*pcVar15)(lVar13,local_a8,lVar6);
  (*pcVar15)(lVar13 + lVar17,local_a0,lVar6);
  lVar8 = lVar13;
  _swift_getEnumCaseMultiPayload(lVar13,lVar6);
  lVar7 = lVar13 + lVar17;
  _swift_getEnumCaseMultiPayload(lVar7,lVar6);
  if ((int)lVar8 == 1) {
    pcVar15 = *(code **)(lVar19 + 0x20);
    (*pcVar15)(lVar11,lVar13,lVar4);
    puVar3 = local_c0;
    if ((int)lVar7 == 1) {
      (*pcVar15)(local_c0,lVar13 + lVar17,lVar4);
      lVar7 = Swift::Collection::_distance();
      pcVar15 = *(code **)(lVar19 + 8);
      (*pcVar15)(puVar3,lVar4);
      (*pcVar15)(lVar11,lVar4);
    }
    else {
      local_e8 = lVar21;
      local_e0 = lVar5;
      (**(code **)(lVar12 + 0x20))(lVar21,lVar13 + lVar17,lVar5);
      puVar3 = local_c0;
      Swift::Collection::_get_startIndex();
      local_a0 = Swift::Collection::_distance();
      pcVar18 = *(code **)(lVar19 + 8);
      (*pcVar18)(puVar3,lVar4);
      Swift::Collection::_get_endIndex();
      lVar7 = local_e8;
      _Var9 = Swift::Collection::_distance();
      lVar8 = local_e0;
      pcVar15 = *(code **)(lVar12 + 8);
      (*pcVar15)(lVar20,local_e0);
      (*pcVar15)(lVar7,lVar8);
      (*pcVar18)(lVar11,lVar4);
      lVar7 = local_a0 + _Var9;
      if (SCARRY8(local_a0,_Var9)) {
                    /* WARNING: Does not return */
        pcVar15 = (code *)SoftwareBreakpoint(1,0x1001c81a8);
        (*pcVar15)();
      }
    }
  }
  else {
    pcVar15 = *(code **)(lVar12 + 0x20);
    (*pcVar15)(lVar21,lVar13,lVar5);
    if ((int)lVar7 == 1) {
      local_d8 = lVar19;
      (**(code **)(lVar19 + 0x20))(lVar11,lVar13 + lVar17,lVar4);
      Swift::Collection::_get_endIndex();
      local_a0 = Swift::Collection::_distance();
      pcVar15 = *(code **)(lVar12 + 8);
      (*pcVar15)(lVar20,lVar5);
      puVar3 = local_c0;
      Swift::Collection::_get_startIndex();
      _Var9 = Swift::Collection::_distance();
      pcVar18 = *(code **)(local_d8 + 8);
      (*pcVar18)(puVar3,lVar4);
      (*pcVar18)(lVar11,lVar4);
      (*pcVar15)(lVar21,lVar5);
      lVar7 = local_a0 + _Var9;
      if (SCARRY8(local_a0,_Var9)) {
                    /* WARNING: Does not return */
        pcVar15 = (code *)SoftwareBreakpoint(1,0x1001c80c4);
        (*pcVar15)();
      }
    }
    else {
      (*pcVar15)(lVar20,lVar13 + lVar17,lVar5);
      lVar7 = Swift::Collection::_distance();
      pcVar15 = *(code **)(lVar12 + 8);
      (*pcVar15)(lVar20,lVar5);
      (*pcVar15)(lVar21,lVar5);
    }
  }
  return lVar7;
}

