// rea decompile_all
// name: FUN_100085558
// address: 0x100085558
// body: available
// range: 0x100085558-0x100085b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100085b44 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100085558(undefined8 param_1,Data param_2)

{
  code *pcVar1;
  NSData *pNVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 **ppuVar7;
  long lVar8;
  undefined **ppuVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong *puVar16;
  undefined1 *local_c0 [2];
  undefined *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long local_78;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  pNVar2 = Foundation::Data::_bridgeToObjectiveC(param_2);
  local_90 = (undefined *)0x0;
  IVar3 = NSPropertyListSerialization::propertyListWithData_options_format_error_
                    ((ID)&_OBJC_CLASS___NSPropertyListSerialization,
                     "propertyListWithData:options:format:error:",pNVar2,0,0,&local_90);
  if (IVar3 == 0) {
    puVar5 = local_90;
    Foundation::__convertNSErrorToError();
  }
  else {
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(IVar3);
    uVar4 = 0;
    FUN_10000f128(0,&DAT_100762a60,&PTR__OBJC_CLASS___NSDictionary_1007469f8);
    puVar5 = PTR___type_metadata_for_Any_1007028c8;
    ppuVar9 = &local_b0;
    _swift_dynamicCast(ppuVar9,&local_90,PTR___type_metadata_for_Any_1007028c8 + 8,uVar4,6);
    puVar6 = local_b0;
    if (((ulong)ppuVar9 & 1) != 0) {
      local_b0 = (undefined *)0x616c707369444243;
      uStack_a8 = 0xea00000000007379;
      ppuVar9 = &local_b0;
      Swift::__bridgeAnythingNonVerbatimToObjectiveC
                (ppuVar9,PTR___type_metadata_for_Swift_String_100701480);
      IVar3 = _objc_msgSend((ID)puVar6,"__swift_objectForKeyedSubscript:",ppuVar9);
      _swift_unknownObjectRelease(ppuVar9);
      if (IVar3 == 0) {
        uStack_a8 = 0;
        local_b0 = (undefined *)0x0;
        lStack_98 = 0;
        uStack_a0 = 0;
      }
      else {
        Swift::__bridgeAnyObjectToAny();
        _swift_unknownObjectRelease(IVar3);
      }
      uStack_88 = uStack_a8;
      local_90 = local_b0;
      local_78 = lStack_98;
      uStack_80 = uStack_a0;
      if (lStack_98 == 0) {
        ppuVar9 = &local_90;
        FUN_10000e5e4();
      }
      else {
        puVar6 = &DAT_100762a70;
        FUN_1000025c4(&DAT_100762a70);
        ppuVar7 = local_c0;
        _swift_dynamicCast(ppuVar7,&local_90,puVar5 + 8,puVar6,6);
        if (((ulong)ppuVar7 & 1) != 0) {
          lVar11 = 0;
          puVar16 = (ulong *)(local_c0[0] + 0x40);
          uVar13 = 1L << ((ulong)(byte)local_c0[0][0x20] & 0x3f);
          uVar15 = 0xffffffffffffffff;
          if ((long)uVar13 < 0x40) {
            uVar15 = ~(-1L << (uVar13 & 0x3f));
          }
          uVar15 = uVar15 & *puVar16;
          uVar13 = uVar13 + 0x3f >> 6;
LAB_1000857b8:
          do {
            lVar14 = lVar11;
            if (uVar15 == 0) {
              lVar14 = lVar11 + 1;
              if (SCARRY8(lVar11,1)) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x100085b44);
                (*pcVar1)();
              }
              if ((long)uVar13 <= lVar14) {
LAB_100085ac4:
                _swift_release();
                FUN_1000863e4();
                puVar5 = &DAT_1007095d0;
                _swift_allocError(&DAT_1007095d0,local_c0[0],0,0);
                *local_c0[0] = 1;
                _swift_willThrow();
                goto LAB_100085a6c;
              }
              uVar15 = puVar16[lVar14];
              if (uVar15 == 0) {
                lVar14 = lVar11 + 2;
                if ((long)uVar13 <= lVar14) goto LAB_100085ac4;
                uVar15 = puVar16[lVar14];
                if (uVar15 == 0) {
                  lVar14 = lVar11 + 3;
                  if ((long)uVar13 <= lVar14) goto LAB_100085ac4;
                  uVar15 = puVar16[lVar14];
                  if (uVar15 == 0) {
                    lVar14 = lVar11 + 4;
                    if ((long)uVar13 <= lVar14) goto LAB_100085ac4;
                    uVar15 = puVar16[lVar14];
                    if (uVar15 == 0) {
                      lVar14 = lVar11 + 5;
                      if ((long)uVar13 <= lVar14) goto LAB_100085ac4;
                      uVar15 = puVar16[lVar14];
                      if (uVar15 == 0) {
                        lVar14 = lVar11 + 6;
                        if ((long)uVar13 <= lVar14) goto LAB_100085ac4;
                        uVar15 = puVar16[lVar14];
                        if (uVar15 == 0) {
                          puVar12 = (ulong *)(local_c0[0] + lVar11 * 8 + 0x78);
                          lVar11 = lVar11 + 7;
                          do {
                            lVar14 = lVar11;
                            if ((long)uVar13 <= lVar14) goto LAB_100085ac4;
                            uVar15 = *puVar12;
                            puVar12 = puVar12 + 1;
                            lVar11 = lVar14 + 1;
                          } while (uVar15 == 0);
                        }
                      }
                    }
                  }
                }
              }
            }
            lVar11 = lVar14;
            uVar10 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
            uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
            uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
            uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
            uVar15 = uVar15 - 1 & uVar15;
            lVar14 = *(long *)(*(long *)(local_c0[0] + 0x38) +
                              (lVar11 << 9 | LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) << 3));
            if (*(long *)(lVar14 + 0x10) == 0) {
              uStack_88 = 0;
              local_90 = (undefined *)0x0;
              local_78 = 0;
              uStack_80 = 0;
LAB_1000857ac:
              FUN_10000e5e4(&local_90);
              goto LAB_1000857b8;
            }
            _swift_bridgeObjectRetain(lVar14);
            uVar10 = 0;
            lVar8 = 0x79616c70736944;
            FUN_10000e920(0x79616c70736944);
            if ((uVar10 & 1) == 0) {
              uStack_88 = 0;
              local_90 = (undefined *)0x0;
              local_78 = 0;
              uStack_80 = 0;
            }
            else {
              FUN_10000e624(*(long *)(lVar14 + 0x38) + lVar8 * 0x20,&local_90);
            }
            _swift_bridgeObjectRelease(lVar14);
            if (local_78 == 0) goto LAB_1000857ac;
            puVar6 = &DAT_100762a78;
            FUN_1000025c4(&DAT_100762a78);
            ppuVar9 = &local_b0;
            _swift_dynamicCast(ppuVar9,&local_90,puVar5 + 8,puVar6,6);
            puVar6 = local_b0;
            if (((ulong)ppuVar9 & 1) == 0) goto LAB_1000857b8;
            if (*(long *)(local_b0 + 0x10) == 0) {
LAB_1000859b4:
              _swift_bridgeObjectRelease(puVar6);
              goto LAB_1000857b8;
            }
            _swift_bridgeObjectRetain(local_b0);
            lVar14 = -0x2fffffffffffffe1;
            uVar10 = 0;
            FUN_10000e920(0xd00000000000001f);
            if ((uVar10 & 1) == 0) {
              _swift_bridgeObjectRelease_n(puVar6,2);
              goto LAB_1000857b8;
            }
            FUN_10000e624(*(long *)(puVar6 + 0x38) + lVar14 * 0x20,&local_90);
            _swift_bridgeObjectRelease(puVar6);
            ppuVar9 = &local_b0;
            _swift_dynamicCast(ppuVar9,&local_90,puVar5 + 8,
                               PTR___type_metadata_for_Swift_Bool_100701758,6);
            if ((((ulong)ppuVar9 & 1) == 0) || (((ulong)local_b0 & 1) == 0)) goto LAB_1000859b4;
            if (*(long *)(puVar6 + 0x10) == 0) {
LAB_1000859e0:
              uStack_88 = 0;
              local_90 = (undefined *)0x0;
              local_78 = 0;
              uStack_80 = 0;
            }
            else {
              _swift_bridgeObjectRetain(puVar6);
              lVar14 = -0x2fffffffffffffe7;
              uVar10 = 0;
              FUN_10000e920(0xd000000000000019);
              if ((uVar10 & 1) == 0) {
                _swift_bridgeObjectRelease(puVar6);
                goto LAB_1000859e0;
              }
              FUN_10000e624(*(long *)(puVar6 + 0x38) + lVar14 * 0x20,&local_90);
              _swift_bridgeObjectRelease(puVar6);
            }
            _swift_bridgeObjectRelease(puVar6);
            if (local_78 == 0) goto LAB_1000857ac;
            ppuVar9 = &local_b0;
            _swift_dynamicCast(ppuVar9,&local_90,puVar5 + 8,
                               PTR___type_metadata_for_Swift_Float_1007017f0,6);
          } while (((ulong)ppuVar9 & 1) == 0);
          local_90 = (undefined *)CONCAT44(local_90._4_4_,local_b0._0_4_);
          puVar5 = &DAT_100762a58;
          FUN_1000025c4(&DAT_100762a58);
          Swift::CheckedContinuation::resume(&local_90,puVar5);
          _swift_release(local_c0[0]);
          goto LAB_100085a8c;
        }
        ppuVar9 = (undefined **)0x0;
      }
    }
    FUN_1000863e4();
    puVar5 = &DAT_1007095d0;
    _swift_allocError(&DAT_1007095d0,ppuVar9,0,0);
    *(undefined1 *)ppuVar9 = 1;
  }
  _swift_willThrow();
LAB_100085a6c:
  puVar6 = &DAT_100762a58;
  local_90 = puVar5;
  FUN_1000025c4(&DAT_100762a58);
  Swift::CheckedContinuation::resume(&local_90,puVar6);
LAB_100085a8c:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

