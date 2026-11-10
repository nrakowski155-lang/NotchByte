// rea decompile_all
// name: FUN_10022ffa8
// address: 0x10022ffa8
// body: available
// range: 0x10022ffa8-0x10023044b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10022ffa8(long param_1,long param_2,long param_3)

{
  undefined *puVar1;
  long lVar2;
  FloatingPointRoundingRule FVar3;
  bool bVar4;
  undefined7 extraout_var;
  long lVar5;
  ulong uVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  __int64 local_e0;
  long local_d8;
  undefined8 local_d0;
  undefined4 local_c4;
  code *local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  code *local_78;
  long local_70;
  long local_68;
  
  local_68 = param_1;
  FVar3 = Swift::FloatingPointRoundingRule::typeMetadataAccessor();
  puVar1 = 
  PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488;
  local_70 = CONCAT71(extraout_var,FVar3.value);
  local_88 = *(long *)(local_70 + -8);
  lVar10 = (long)&local_e0 - (*(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar14 = *(long *)(param_2 + -8);
  uVar6 = *(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_b8 = lVar10 - uVar6;
  local_a0 = local_b8 - uVar6;
  local_98 = local_a0 - uVar6;
  lVar16 = local_98 - uVar6;
  lVar7 = lVar16 - uVar6;
  local_b0 = *(long *)(param_3 + 8);
  uVar11 = *(undefined8 *)(*(long *)(*(long *)(local_b0 + 8) + 8) + 0x10);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar11,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  lVar13 = lVar7 - (*(long *)(*(long *)(lVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar12 = uVar11;
  _swift_getAssociatedConformanceWitness
            (uVar11,param_2,lVar5,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
            );
  local_80 = uVar12;
  Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar13,0x10062abb0,0x100,lVar5);
  lVar2 = local_68;
  local_a8 = lVar13;
  local_90 = uVar11;
  Swift::ExpressibleByIntegerLiteral::_init();
  lVar9 = *(long *)(param_3 + 0x18);
  bVar4 = Swift::Comparable::>__infix
                    (lVar2,lVar7,param_2,*(undefined8 *)(*(long *)(lVar9 + 0x18) + 8));
  local_78 = *(code **)(lVar14 + 8);
  (*local_78)(lVar7,param_2);
  lVar14 = local_70;
  lVar13 = local_88;
  if (bVar4) {
    bVar4 = false;
  }
  else {
    local_c4 = *(undefined4 *)
                PTR___enum_case_for_Swift_FloatingPointRoundingRule_towardZero_Swift_FloatingPointRoundingRule_Type___>_Swift_FloatingPointRoundingRule_100702440
    ;
    local_c0 = *(code **)(local_88 + 0x68);
    (*local_c0)(lVar10,local_c4,local_70);
    Swift::FloatingPoint::rounded((FloatingPointRoundingRule)(__int8)lVar10);
    pcVar8 = *(code **)(lVar13 + 8);
    local_88 = lVar10;
    (*pcVar8)(lVar10,lVar14);
    uVar12 = *(undefined8 *)(*(long *)(lVar9 + 8) + 8);
    bVar4 = Swift::Equatable::___infix(lVar2,lVar16,param_2,uVar12);
    if (bVar4) {
      bVar4 = false;
      pcVar15 = local_78;
    }
    else {
      local_d0 = uVar12;
      local_e0 = Swift::FloatingPoint::get_radix();
      lVar13 = local_a8;
      Swift::_ExpressibleByBuiltinIntegerLiteral::init(local_a8,0x10062abb8,0x300,lVar5,local_80);
      lVar14 = local_98;
      Swift::ExpressibleByIntegerLiteral::_init();
      local_d8 = lVar16;
      local_68 = lVar7;
      (**(code **)(local_b0 + 0x18))(lVar7,lVar16,lVar14,param_2);
      pcVar15 = local_78;
      (*local_78)(lVar14,param_2);
      lVar2 = local_70;
      lVar16 = local_88;
      if (local_e0 == 2) {
        (*local_c0)(local_88,local_c4,local_70);
        lVar13 = local_68;
        Swift::FloatingPoint::rounded((FloatingPointRoundingRule)(__int8)lVar16);
        (*pcVar8)(lVar16,lVar2);
        bVar4 = Swift::Equatable::___infix(lVar13,lVar14,param_2,local_d0);
        lVar16 = local_d8;
      }
      else {
        Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar13,0x10062abc0,0x201,lVar5,local_80);
        Swift::ExpressibleByIntegerLiteral::_init();
        lVar7 = local_70;
        lVar16 = local_88;
        (*local_c0)(local_88,local_c4,local_70);
        lVar2 = local_b8;
        Swift::FloatingPoint::rounded((FloatingPointRoundingRule)(__int8)lVar16);
        pcVar15 = local_78;
        (*pcVar8)(lVar16,lVar7);
        lVar7 = local_a0;
        lVar16 = local_d8;
        Swift::FloatingPoint::addingProduct(lVar14,local_a0,lVar2,param_2,lVar9);
        (*pcVar15)(lVar2,param_2);
        (*pcVar15)(lVar7,param_2);
        Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar13,0x10062abb0,0x100,lVar5,local_80);
        Swift::ExpressibleByIntegerLiteral::_init();
        bVar4 = Swift::Equatable::___infix(lVar14,lVar7,param_2,local_d0);
        (*pcVar15)(lVar7,param_2);
        lVar13 = local_68;
      }
      (*pcVar15)(lVar14,param_2);
      (*pcVar15)(lVar13,param_2);
    }
    (*pcVar15)(lVar16,param_2);
  }
  return bVar4;
}

