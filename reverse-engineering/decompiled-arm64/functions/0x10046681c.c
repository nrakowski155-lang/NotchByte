// rea decompile_all
// name: FUN_10046681c
// address: 0x10046681c
// body: available
// range: 0x10046681c-0x100466ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10046681c(undefined8 param_1,ulong *param_2,undefined8 param_3,long param_4,long param_5,
                  long param_6)

{
  byte bVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  __int64 _Var7;
  undefined *puVar8;
  undefined *puVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined *puVar20;
  undefined1 auStack_f0 [8];
  long local_e8;
  long lStack_e0;
  long local_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  undefined8 local_a8;
  ulong local_a0;
  ulong uStack_98;
  undefined1 local_90;
  undefined *local_88;
  ulong local_80;
  ulong uStack_78;
  undefined1 local_70;
  undefined *local_68;
  
  local_b8 = *(long *)(param_4 + 0x10);
  uVar18 = *(undefined8 *)(*(long *)(*(long *)(local_b8 + 0x10) + 8) + 0x10);
  lVar3 = 0;
  local_d8 = param_5;
  local_c0 = param_6;
  local_a8 = param_1;
  _swift_getAssociatedTypeWitness
            (0,uVar18,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  puVar20 = PTR___protocol_requirements_base_descriptor_for_Swift_BinaryFloatingPoint_1007010c0;
  lVar15 = *(long *)(*(long *)(lVar3 + -8) + 0x40);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_BinaryFloatingPoint_1007010c0,
             PTR___associated_type_descriptor_for_Swift_BinaryFloatingPoint_RawSignificand_100700fe0
            );
  lVar16 = (long)(auStack_f0 + -(lVar15 + 0xfU & 0xfffffffffffffff0)) -
           (*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  local_d0 = lVar4;
  lStack_c8 = lVar16;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,puVar20,
             PTR___associated_type_descriptor_for_Swift_BinaryFloatingPoint_RawExponent_100700fd0);
  lStack_e0 = lVar16 - (*(long *)(*(long *)(lVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar10 = *param_2;
  uVar13 = param_2[1];
  bVar1 = (byte)param_2[2];
  uVar19 = (ulong)bVar1;
  puVar20 = (undefined *)param_2[3];
  if (bVar1 == 0) {
    if (uVar10 == 0 && uVar13 == 0) goto LAB_100466a24;
  }
  else if ((bVar1 != 1) && (*(long *)(puVar20 + 0x10) == 0)) {
LAB_100466a24:
    FUN_1000360f8(param_2);
    _swift_getAssociatedConformanceWitness
              (uVar18,param_3,lVar3,
               PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
               ,
               PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
              );
    Swift::_ExpressibleByBuiltinIntegerLiteral::init
              (auStack_f0 + -(lVar15 + 0xfU & 0xfffffffffffffff0),0x10062abb0,0x100,lVar3,uVar18);
    Swift::ExpressibleByIntegerLiteral::_init();
    return;
  }
  uVar6 = uVar10;
  local_e8 = lVar5;
  FUN_100476d80(uVar10,uVar13,uVar19,puVar20);
  if (SBORROW8(uVar6,1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100466ec8);
    (*pcVar2)();
  }
  _Var7 = Swift::BinaryFloatingPoint::get_significandBitCount();
  if (SBORROW8(uVar6,_Var7)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100466ecc);
    (*pcVar2)();
  }
  if (SBORROW8(uVar6 - _Var7,1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100466ed0);
    (*pcVar2)();
  }
  if (SBORROW8((uVar6 - _Var7) + -1,1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100466ed4);
    (*pcVar2)();
  }
  local_b0 = uVar6 - 1;
  _swift_bridgeObjectRetain(puVar20);
  FUN_1004667c8();
  FUN_1000360f8(param_2);
  uVar17 = (uint)uVar19;
  local_70 = (undefined1)uVar19;
  uVar14 = (uint)uVar10;
  local_80 = uVar10;
  uStack_78 = uVar13;
  local_68 = puVar20;
  if ((uVar19 & 0xff) == 0) {
LAB_100466a94:
    if ((~uVar14 & 3) == 0) {
      FUN_100476d80(uVar10,uVar13,uVar19,puVar20);
      if ((long)uVar10 < 2) {
        if ((uVar17 & 0xff) < 2) {
          _swift_bridgeObjectRelease(puVar20);
          local_80 = 0;
          uStack_78 = 0;
          local_70 = 0;
          local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
        }
        else {
          puVar9 = puVar20;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar9 & 1) == 0) {
            puVar9 = (undefined *)0x0;
            FUN_10046b870(0,*(ulong *)(puVar20 + 0x18) >> 1);
            _swift_bridgeObjectRelease(puVar20);
          }
          else {
            uVar18 = *(undefined8 *)(puVar20 + 0x10);
            puVar8 = puVar20;
            _swift_isUniquelyReferenced_nonNull_native();
            puVar9 = puVar20;
            if (((ulong)puVar8 & 1) == 0) {
              puVar9 = (undefined *)0x0;
              FUN_10046b678(0,uVar18,1,puVar20);
              local_68 = puVar9;
            }
            FUN_1004671f8(0,uVar18,0);
          }
          local_68 = puVar9;
          FUN_10046a0b4(0,0,0,PTR___swiftEmptyArrayStorage_1007028e8);
        }
      }
      else {
        FUN_100471440(1);
      }
      FUN_10045872c(1,0,0,PTR___swiftEmptyArrayStorage_1007028e8,0);
      uVar10 = local_80;
      FUN_100476e64(local_80,uStack_78,local_70,local_68);
      _Var7 = Swift::BinaryFloatingPoint::get_significandBitCount();
      lVar3 = local_b0;
      if ((_Var7 <= (long)uVar10) && (lVar3 = local_b0 + 1, SCARRY8(local_b0,1))) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100466ef4);
        (*pcVar2)();
      }
      goto LAB_100466cc8;
    }
  }
  else if ((uVar17 & 0xff) == 1) {
    if (SBORROW8(uVar13,uVar10)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100466ee8);
      (*pcVar2)();
    }
    if (0 < (long)(uVar13 - uVar10)) {
      if ((long)uVar10 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100466eec);
        (*pcVar2)();
      }
      if (*(ulong *)(puVar20 + 0x10) <= uVar10) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100466ef0);
        (*pcVar2)();
      }
      puVar9 = puVar20 + uVar10 * 8;
LAB_100466a90:
      uVar14 = (uint)*(undefined8 *)(puVar9 + 0x20);
      goto LAB_100466a94;
    }
  }
  else {
    puVar9 = puVar20;
    if (*(long *)(puVar20 + 0x10) != 0) goto LAB_100466a90;
  }
  FUN_100476d80(uVar10,uVar13,uVar19,puVar20);
  if ((long)uVar10 < 2) {
    if ((uVar17 & 0xff) < 2) {
      _swift_bridgeObjectRelease(puVar20);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
      lVar3 = local_b0;
    }
    else {
      puVar9 = puVar20;
      _swift_isUniquelyReferenced_nonNull_native();
      if (((ulong)puVar9 & 1) == 0) {
        puVar9 = (undefined *)0x0;
        FUN_10046b870(0,*(ulong *)(puVar20 + 0x18) >> 1);
        _swift_bridgeObjectRelease(puVar20);
      }
      else {
        uVar18 = *(undefined8 *)(puVar20 + 0x10);
        puVar8 = puVar20;
        _swift_isUniquelyReferenced_nonNull_native();
        puVar9 = puVar20;
        if (((ulong)puVar8 & 1) == 0) {
          puVar9 = (undefined *)0x0;
          FUN_10046b678(0,uVar18,1,puVar20);
          local_68 = puVar9;
        }
        FUN_1004671f8(0,uVar18,0);
      }
      local_68 = puVar9;
      FUN_10046a0b4(0,0,0,PTR___swiftEmptyArrayStorage_1007028e8);
      lVar3 = local_b0;
    }
  }
  else {
    FUN_100471440(1);
    lVar3 = local_b0;
  }
LAB_100466cc8:
  _Var7 = Swift::BinaryFloatingPoint::get_exponentBitCount();
  uVar10 = _Var7 - 1;
  if (SBORROW8(_Var7,1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100466ed8);
    (*pcVar2)();
  }
  lVar4 = 1L << (uVar10 & 0x3f);
  if (0x3f < uVar10) {
    lVar4 = 0;
  }
  lVar5 = 0;
  if (uVar10 < 0x41) {
    lVar5 = lVar4;
  }
  lVar4 = lVar5 + -1;
  if (SBORROW8(lVar5,1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100466edc);
    (*pcVar2)();
  }
  if (lVar4 < lVar3) {
    FUN_1000360f8(param_2);
    Swift::FloatingPoint::get_infinity();
    puVar20 = local_68;
  }
  else {
    uVar10 = Swift::BinaryFloatingPoint::get_significandBitCount();
    if ((long)uVar10 < 0) {
      if (SBORROW8(0,uVar10)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100466ef8);
        (*pcVar2)();
      }
      uVar10 = 1;
      uVar18 = 0;
      local_90 = 0;
      puVar20 = PTR___swiftEmptyArrayStorage_1007028e8;
      FUN_1004667c8();
    }
    else {
      uVar18 = 1;
      local_90 = 0;
      puVar20 = (undefined *)0x0;
      FUN_10046ff40();
    }
    local_a0 = uVar10;
    uStack_98 = uVar18;
    local_88 = puVar20;
    _swift_bridgeObjectRetain(puVar20);
    uVar10 = 1;
    FUN_10047610c(1,0,0,PTR___swiftEmptyArrayStorage_1007028e8,0);
    _swift_bridgeObjectRelease(puVar20);
    puVar20 = local_88;
    if ((uVar10 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100466ee0);
      (*pcVar2)();
    }
    FUN_10045e818(&local_80,local_a0,uStack_98,local_90,local_88);
    _swift_bridgeObjectRelease(puVar20);
    puVar11 = param_2;
    FUN_1000360f8(param_2);
    if (SCARRY8(lVar4,lVar3)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100466ee4);
      (*pcVar2)();
    }
    uVar10 = param_2[4];
    uVar18 = *(undefined8 *)(local_d8 + 8);
    local_a0 = lVar4 + lVar3;
    FUN_1004610f0();
    puVar12 = &local_a0;
    Swift::BinaryInteger::_init
              (lStack_e0,puVar12,PTR___type_metadata_for_Swift_Int_100701880,puVar11,local_e8,uVar18
              );
    puVar20 = local_68;
    uStack_98 = uStack_78;
    local_a0 = local_80;
    local_90 = local_70;
    local_88 = local_68;
    uVar18 = *(undefined8 *)(local_c0 + 8);
    FUN_100459918();
    _swift_bridgeObjectRetain(puVar20);
    Swift::BinaryInteger::_init(lStack_c8,&local_a0,&DAT_10073b6b0,puVar12,local_d0,uVar18);
    Swift::BinaryFloatingPoint::_init((FloatingPointSign)(__int8)uVar10);
  }
  _swift_bridgeObjectRelease(puVar20);
  return;
}

