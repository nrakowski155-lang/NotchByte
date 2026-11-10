// rea decompile_all
// name: FUN_10045f794
// address: 0x10045f794
// body: available
// range: 0x10045f794-0x10045fd4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10045f794(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  __int64 _Var7;
  __int64 _Var8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  code *pcVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  long local_100;
  long local_f8;
  undefined8 local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  undefined8 local_a8;
  long local_a0;
  long local_90 [4];
  long local_70 [2];
  
  local_b0 = *(long *)(*(long *)(param_3 + 0x20) + 8);
  uVar17 = *(undefined8 *)(*(long *)(local_b0 + 0x18) + 0x10);
  lVar12 = *(long *)(param_3 + 0x10);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar17,lVar12,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  local_100 = (long)&local_100 -
              (*(long *)(*(long *)(lVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_c8 = *(long *)(lVar12 + -8);
  uVar10 = *(long *)(local_c8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_d0 = local_100 - uVar10;
  local_d8 = local_d0 - uVar10;
  lVar11 = local_d8 - uVar10;
  local_a0 = *(long *)(*(long *)(*(long *)(param_3 + 0x28) + 8) + 8);
  local_a8 = *(undefined8 *)(param_3 + 0x18);
  lVar6 = 0;
  local_f8 = lVar5;
  local_c0 = lVar11;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(local_a0 + 8),local_a8,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar15 = *(long *)(lVar6 + -8);
  uVar10 = *(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_e0 = lVar11 - uVar10;
  local_b8 = local_e0 - uVar10;
  lVar5 = param_3;
  FUN_10045f6ac();
  if (SBORROW8(lVar5,1)) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(1,0x10045fd1c);
    (*pcVar13)();
  }
  local_e8 = (lVar5 + -1) - param_2;
  if (SBORROW8(lVar5 + -1,param_2)) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(1,0x10045fd20);
    (*pcVar13)();
  }
  local_f0 = param_1;
  _Var7 = Swift::FixedWidthInteger::get_bitWidth();
  lVar5 = *(long *)(param_3 + 0x30);
  _Var8 = Swift::FixedWidthInteger::get_bitWidth();
  if (_Var7 == _Var8) {
    local_70[0] = local_e8;
    pcVar13 = (code *)local_90;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar13,local_70,local_a8,local_a0);
    lVar11 = local_b8;
    (**(code **)(lVar15 + 0x10))(local_b8);
    (*pcVar13)(local_90,0);
    Swift::BinaryInteger::_init(local_f0,lVar11,lVar6,*(undefined8 *)(lVar5 + 8),lVar12,local_b0);
  }
  else {
    _Var7 = Swift::FixedWidthInteger::get_bitWidth();
    _Var8 = Swift::FixedWidthInteger::get_bitWidth();
    if (_Var8 < _Var7) {
      _Var7 = Swift::FixedWidthInteger::get_bitWidth();
      _Var8 = Swift::FixedWidthInteger::get_bitWidth();
      lVar11 = local_f8;
      if (_Var8 == 0) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x10045fd24);
        (*pcVar13)();
      }
      local_e0 = lVar15;
      if ((_Var7 == -0x8000000000000000) && (_Var8 == -1)) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x10045fd44);
        (*pcVar13)();
      }
      lVar15 = 0;
      if (_Var8 != 0) {
        lVar15 = _Var7 / _Var8;
      }
      _swift_getAssociatedConformanceWitness
                (uVar17,lVar12,local_f8,
                 PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
                 ,
                 PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
                );
      Swift::_ExpressibleByBuiltinIntegerLiteral::init(local_100,0x10062abb0,0x100,lVar11,uVar17);
      Swift::ExpressibleByIntegerLiteral::_init();
      lVar11 = lVar15 * local_e8;
      if (SUB168(SEXT816(lVar15) * SEXT816(local_e8),8) != lVar11 >> 0x3f) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x10045fd30);
        (*pcVar13)();
      }
      if (SCARRY8(local_e8,1)) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x10045fd34);
        (*pcVar13)();
      }
      lVar16 = lVar15 * (local_e8 + 1);
      if (SUB168(SEXT816(lVar15) * SEXT816(local_e8 + 1),8) != lVar16 >> 0x3f) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x10045fd3c);
        (*pcVar13)();
      }
      Swift::Collection::_get_endIndex();
      lVar15 = local_90[0];
      if (lVar16 <= local_90[0]) {
        lVar15 = lVar16;
      }
      if (lVar15 < lVar11) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x10045fd40);
        (*pcVar13)();
      }
      if (lVar11 - lVar15 != 0) {
        if (lVar15 <= lVar11) {
                    /* WARNING: Does not return */
          pcVar13 = (code *)SoftwareBreakpoint(1,0x10045fd50);
          (*pcVar13)();
        }
        lVar16 = 0;
        do {
          pcVar13 = (code *)local_90;
          local_70[0] = lVar11;
          __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                    (pcVar13,local_70,local_a8,local_a0);
          lVar9 = local_b8;
          (**(code **)(local_e0 + 0x10))(local_b8);
          (*pcVar13)(local_90,0);
          lVar3 = local_b0;
          lVar2 = local_d0;
          Swift::BinaryInteger::_init
                    (local_d0,lVar9,lVar6,*(undefined8 *)(lVar5 + 8),lVar12,local_b0);
          local_90[0] = lVar16;
          FUN_1004610f0();
          lVar1 = local_d8;
          Swift::BinaryInteger::_<<_infix
                    (local_d8,lVar2,local_90,PTR___type_metadata_for_Swift_Int_100701880,lVar9,
                     lVar12,lVar3);
          pcVar13 = *(code **)(local_c8 + 8);
          (*pcVar13)(lVar2,lVar12);
          Swift::BinaryInteger::___infix(local_c0,lVar1,lVar12,lVar3);
          (*pcVar13)(lVar1,lVar12);
          _Var7 = Swift::FixedWidthInteger::get_bitWidth();
          bVar4 = SCARRY8(lVar16,_Var7);
          lVar16 = lVar16 + _Var7;
          if (bVar4) {
                    /* WARNING: Does not return */
            pcVar13 = (code *)SoftwareBreakpoint(1,0x10045fd18);
            (*pcVar13)();
          }
          lVar11 = lVar11 + 1;
        } while (lVar15 != lVar11);
      }
      (**(code **)(local_c8 + 0x20))(local_f0,local_c0,lVar12);
    }
    else {
      _Var7 = Swift::FixedWidthInteger::get_bitWidth();
      _Var8 = Swift::FixedWidthInteger::get_bitWidth();
      lVar11 = local_e0;
      uVar17 = local_f0;
      if (_Var8 == 0) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x10045fd28);
        (*pcVar13)();
      }
      if (_Var7 == -0x8000000000000000 && _Var8 == -1) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x10045fd48);
        (*pcVar13)();
      }
      lVar16 = 0;
      if (_Var8 != 0) {
        lVar16 = _Var7 / _Var8;
      }
      if (lVar16 == 0) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x10045fd2c);
        (*pcVar13)();
      }
      if ((local_e8 == -0x8000000000000000) && (lVar16 == -1)) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x10045fd4c);
        (*pcVar13)();
      }
      local_70[0] = 0;
      if (lVar16 != 0) {
        local_70[0] = local_e8 / lVar16;
      }
      lVar16 = local_e8 - local_70[0] * lVar16;
      pcVar13 = (code *)local_90;
      __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                (pcVar13,local_70,local_a8,local_a0);
      (**(code **)(lVar15 + 0x10))(lVar11);
      (*pcVar13)(local_90,0);
      _Var7 = Swift::FixedWidthInteger::get_bitWidth();
      local_90[0] = lVar16 * _Var7;
      if (SUB168(SEXT816(lVar16) * SEXT816(_Var7),8) != local_90[0] >> 0x3f) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x10045fd38);
        (*pcVar13)();
      }
      uVar14 = *(undefined8 *)(lVar5 + 8);
      FUN_1004610f0();
      lVar5 = local_b8;
      Swift::BinaryInteger::_>>_infix
                (local_b8,lVar11,local_90,PTR___type_metadata_for_Swift_Int_100701880,_Var7,lVar6,
                 uVar14);
      (**(code **)(lVar15 + 8))(lVar11,lVar6);
      Swift::BinaryInteger::_init(uVar17,lVar5,lVar6,uVar14,lVar12,local_b0);
    }
  }
  return;
}

