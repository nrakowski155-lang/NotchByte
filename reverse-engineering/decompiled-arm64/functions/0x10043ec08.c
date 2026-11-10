// rea decompile_all
// name: FUN_10043ec08
// address: 0x10043ec08
// body: available
// range: 0x10043ec08-0x10043ef27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10043ec08(undefined8 param_1,long param_2,long param_3,ulong param_4,ulong param_5,
                  ulong param_6,long param_7,long param_8)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  __int64 _Var6;
  __int64 _Var7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  ulong uVar11;
  long lVar12;
  long unaff_x21;
  long lVar13;
  long lVar14;
  code *pcVar15;
  undefined1 auStack_f0 [16];
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  ulong local_c0;
  undefined8 local_b8;
  long local_b0;
  ulong local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_80;
  long lStack_78;
  ulong local_70;
  ulong uStack_68;
  
  local_98 = *(long *)(param_7 + 8);
  local_a0 = *(long *)(*(long *)(local_98 + 0x18) + 0x10);
  lVar3 = 0;
  local_b8 = param_1;
  local_b0 = param_8;
  _swift_getAssociatedTypeWitness
            (0,local_a0,param_6,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  puVar10 = auStack_f0 + -(*(long *)(*(long *)(lVar3 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_90 = *(long *)(param_6 - 8);
  uVar11 = *(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar13 = (long)puVar10 - uVar11;
  lVar12 = (lVar13 - uVar11) - uVar11;
  local_d0 = param_3;
  local_c8 = lVar3;
  local_c0 = param_5;
  local_a8 = param_4;
  local_80 = param_2;
  lStack_78 = param_3;
  local_70 = param_4;
  uStack_68 = param_5;
  _swift_unknownObjectRetain(param_2);
  puVar4 = &DAT_100776f28;
  FUN_1001be828(&DAT_100776f28);
  puVar5 = &DAT_100776f30;
  FUN_1001d7668(&DAT_100776f30,&DAT_100776f28,
                PTR_Swift__Swift__ArraySlice<undefined>_>Swift__Collection_100701cf8);
  FUN_10042fe24(lVar12,&local_80,param_6,puVar4,param_7,puVar5);
  uVar1 = local_b8;
  uVar8 = local_c0;
  if (unaff_x21 == 0) {
    local_e0 = param_2;
    local_d8 = lVar13 - uVar11;
    (**(code **)(local_90 + 0x20))(local_b8,lVar12,param_6);
    uVar11 = param_6;
    (**(code **)(local_b0 + 0x20))();
    lVar3 = local_c8;
    if (((uVar11 & 1) != 0) && (uVar8 >> 1 != local_a8)) {
      if ((long)(uVar8 >> 1) <= (long)local_a8) {
                    /* WARNING: Does not return */
        pcVar15 = (code *)SoftwareBreakpoint(1,0x10043ef24);
        (*pcVar15)();
      }
      if (*(char *)(local_d0 + local_a8) < '\0') {
        _Var6 = Swift::BinaryInteger::get_bitWidth();
        _Var7 = Swift::FixedWidthInteger::get_leadingZeroBitCount();
        if (SBORROW8(_Var6,_Var7)) {
                    /* WARNING: Does not return */
          pcVar15 = (code *)SoftwareBreakpoint(1,0x10043ef28);
          (*pcVar15)();
        }
        uVar8 = Swift::BinaryInteger::get_bitWidth();
        if (_Var6 - _Var7 < (long)uVar8) {
          lVar12 = local_a0;
          _swift_getAssociatedConformanceWitness
                    (local_a0,param_6,lVar3,
                     PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
                     ,
                     PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
                    );
          lVar14 = _Var6 - _Var7;
          local_b0 = lVar12;
          local_a8 = uVar8;
          do {
            lVar12 = 0x7fffffffffffffff;
            if (!SCARRY8(lVar14,8)) {
              lVar12 = lVar14 + 8;
            }
            Swift::_ExpressibleByBuiltinIntegerLiteral::init
                      (puVar10,0x100673220,0x900,lVar3,local_b0);
            puVar9 = puVar10;
            Swift::ExpressibleByIntegerLiteral::_init();
            local_80 = lVar14;
            FUN_100431fd4();
            lVar2 = local_98;
            lVar14 = local_d8;
            Swift::BinaryInteger::_<<_infix
                      (local_d8,lVar13,&local_80,PTR___type_metadata_for_Swift_Int_100701880,puVar9,
                       param_6,local_98);
            pcVar15 = *(code **)(local_90 + 8);
            (*pcVar15)(lVar13,param_6);
            Swift::BinaryInteger::___infix(uVar1,lVar14,param_6,lVar2);
            (*pcVar15)(lVar14,param_6);
            lVar14 = lVar12;
          } while (lVar12 < (long)local_a8);
        }
      }
    }
    _swift_unknownObjectRelease(local_e0);
  }
  else {
    _swift_unknownObjectRelease(param_2);
  }
  return;
}

