// rea decompile_all
// name: FUN_10046e15c
// address: 0x10046e15c
// body: available
// range: 0x10046e15c-0x10046e5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10046e15c(__uint64 *param_1,__uint64 *param_2,undefined8 param_3,long param_4,long param_5)

{
  undefined1 uVar1;
  undefined *puVar2;
  code *pcVar3;
  __uint64 *p_Var4;
  bool bVar5;
  long lVar6;
  __int64 _Var7;
  __uint64 _Var8;
  __uint64 _Var9;
  __uint64 _Var10;
  __uint64 _Var11;
  ulong uVar12;
  code *pcVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 local_c0;
  long local_b8;
  code *local_b0;
  long local_a8;
  __uint64 *local_a0;
  __uint64 *local_98;
  long local_90;
  __uint64 local_88;
  __uint64 _Stack_80;
  undefined1 local_78;
  __uint64 local_70;
  undefined1 local_68;
  
  puVar2 = 
  PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488;
  lVar14 = *(long *)(param_4 + -8);
  uVar12 = *(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_b0 = (code *)((long)&local_c0 - uVar12);
  local_a8 = (long)local_b0 - uVar12;
  lVar17 = local_a8 - uVar12;
  local_b8 = *(long *)(param_5 + 0x18);
  uVar15 = *(undefined8 *)(local_b8 + 0x10);
  lVar6 = 0;
  local_a0 = param_1;
  local_98 = param_2;
  _swift_getAssociatedTypeWitness
            (0,uVar15,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  lVar18 = lVar17 - (*(long *)(*(long *)(lVar6 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  _swift_getAssociatedConformanceWitness
            (uVar15,param_4,lVar6,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
            );
  Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar18,0x10062abb0,0x100,lVar6,uVar15);
  Swift::ExpressibleByIntegerLiteral::_init();
  local_c0 = *(undefined8 *)(*(long *)(param_5 + 0x20) + 8);
  local_90 = param_5;
  bVar5 = Swift::Comparable::>__infix(param_3,lVar17,param_4);
  pcVar13 = *(code **)(lVar14 + 8);
  (*pcVar13)(lVar17,param_4);
  lVar16 = local_a8;
  if (!bVar5) {
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar18,0x10062abb0,0x100,lVar6,uVar15);
    pcVar3 = local_b0;
    Swift::ExpressibleByIntegerLiteral::_init();
    Swift::AdditiveArithmetic::__infix(lVar17,pcVar3,param_3,param_4,*(undefined8 *)(local_b8 + 8));
    (*pcVar13)(pcVar3,param_4);
    FUN_10046d8b4(&local_88,local_98,lVar17,param_4,local_90);
    (*pcVar13)(lVar17,param_4);
    goto LAB_10046e598;
  }
  local_b8 = uVar15;
  local_b0 = pcVar13;
  (**(code **)(lVar14 + 0x10))(local_a8,param_3,param_4);
  lVar14 = local_90;
  bVar5 = Swift::BinaryInteger::get_isSigned();
  if (bVar5) {
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar18,0x10062abb0,0x100,lVar6,local_b8);
    Swift::ExpressibleByIntegerLiteral::_init();
    bVar5 = Swift::Comparable::>__infix(lVar16,lVar17,param_4,local_c0);
    (*local_b0)(lVar17,param_4);
    if (!bVar5) {
                    /* WARNING: Does not return */
      pcVar13 = (code *)SoftwareBreakpoint(1,0x10046e5cc);
      (*pcVar13)();
    }
  }
  _Var7 = Swift::BinaryInteger::get_bitWidth();
  p_Var4 = local_98;
  if (0x3f < _Var7) {
    local_88 = 0xffffffffffffffff;
    bVar5 = Swift::BinaryInteger::get_isSigned();
    _Var7 = Swift::BinaryInteger::get_bitWidth();
    if (bVar5) {
      if (_Var7 < 0x41) {
        Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar18,0x10062abb0,0x100,lVar6,local_b8);
        Swift::ExpressibleByIntegerLiteral::_init();
        bVar5 = Swift::Comparable::>_infix(local_a8,lVar17,param_4,local_c0);
        (*local_b0)(lVar17,param_4);
        lVar16 = local_a8;
        if (bVar5) goto LAB_10046e4fc;
      }
      else {
LAB_10046e4a0:
        FUN_1004719f8();
        Swift::BinaryInteger::_init
                  (lVar17,&local_88,PTR___type_metadata_for_Swift_UInt_100701bd8,_Var7,param_4,
                   lVar14);
        lVar16 = local_a8;
        bVar5 = Swift::Comparable::<_infix(lVar17,local_a8,param_4,local_c0);
        (*local_b0)(lVar17,param_4);
        if (bVar5) {
                    /* WARNING: Does not return */
          pcVar13 = (code *)SoftwareBreakpoint(1,0x10046e4fc);
          (*pcVar13)();
        }
      }
    }
    else {
      if (0x40 < _Var7) goto LAB_10046e4a0;
LAB_10046e4fc:
      Swift::BinaryInteger::get__lowWord();
      lVar16 = local_a8;
    }
  }
  _Var8 = Swift::BinaryInteger::get__lowWord();
  (*local_b0)(lVar16,param_4);
  uVar1 = (undefined1)p_Var4[4];
  _Var9 = *p_Var4;
  _Var10 = p_Var4[1];
  _Var11 = (__uint64)(byte)p_Var4[2];
  FUN_10046ff40();
  local_78 = (undefined1)_Var10;
  _Stack_80 = _Var9;
  local_70 = _Var11;
  local_88 = _Var8;
  local_68 = uVar1;
  if ((_Var10 & 0xff) == 0) {
    if (_Var8 != 0 || _Var9 != 0) {
      local_78 = 0;
      goto LAB_10046e598;
    }
  }
  else {
    if (((uint)_Var10 & 0xff) == 1) goto LAB_10046e598;
    if (*(long *)(_Var11 + 0x10) != 0) {
      local_78 = 2;
      goto LAB_10046e598;
    }
  }
  local_68 = 0;
LAB_10046e598:
  *local_a0 = local_88;
  local_a0[1] = _Stack_80;
  *(undefined1 *)(local_a0 + 2) = local_78;
  local_a0[3] = local_70;
  *(undefined1 *)(local_a0 + 4) = local_68;
  return;
}

