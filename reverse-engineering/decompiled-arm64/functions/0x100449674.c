// rea decompile_all
// name: FUN_100449674
// address: 0x100449674
// body: available
// range: 0x100449674-0x100449c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
FUN_100449674(long param_1,byte param_2,code *param_3,undefined *param_4,ulong param_5,ulong param_6
             ,UTF8View param_7,ulong param_8)

{
  long *plVar1;
  ulong uVar2;
  code *pcVar3;
  __uint8 _Var4;
  undefined *puVar5;
  undefined *puVar6;
  Index position;
  Index after;
  Index IVar7;
  UnsafeBufferPointer<__int8> UVar8;
  ulong uVar9;
  undefined *puVar10;
  undefined *puVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long unaff_x21;
  byte bVar17;
  ulong uVar18;
  ulong uVar19;
  undefined *local_a0;
  ulong local_78;
  undefined *local_70;
  ulong uStack_68;
  
  if (param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100449c00);
    (*pcVar3)();
  }
  puVar5 = &DAT_10073ac78;
  _swift_allocObject(&DAT_10073ac78,0x18,7);
  *(undefined **)(puVar5 + 0x10) = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar6 = &DAT_10073aca0;
  _swift_allocObject(&DAT_10073aca0,0x18,7);
  *(ulong *)(puVar6 + 0x10) = param_5;
  if (param_1 != 0) {
    uVar15 = param_5 >> 0xe;
    uVar13 = param_6 >> 0xe;
    if (uVar15 != uVar13) {
      uVar14 = (ulong)param_7.unknown >> 0x3b & 1;
      iVar12 = (int)uVar14;
      if ((param_8 & 0x1000000000000000) == 0) {
        iVar12 = 1;
      }
      uVar16 = 4L << iVar12;
      uVar2 = (ulong)param_7.unknown & 0xffffffffffff;
      if ((param_8 & 0x2000000000000000) != 0) {
        uVar2 = param_8 >> 0x38 & 0xf;
      }
      local_a0 = PTR___swiftEmptyArrayStorage_1007028e8;
      IVar7._byteNumber = param_5;
      after._byteNumber = param_5;
      local_78 = param_5;
      do {
        uVar18 = after._byteNumber & 0xc;
        position._byteNumber = after._byteNumber;
        if (uVar18 == uVar16) {
          FUN_100089fa0(after._byteNumber,param_7.unknown,param_8);
        }
        if (((ulong)position._byteNumber >> 0xe < uVar15) ||
           (uVar13 <= (ulong)position._byteNumber >> 0xe)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100449bec);
          (*pcVar3)();
        }
        if ((param_8 >> 0x3c & 1) == 0) {
          if ((param_8 >> 0x3d & 1) == 0) {
            UVar8.unknown = (undefined *)((param_8 & 0xfffffffffffffff) + 0x20);
            if (((ulong)param_7.unknown >> 0x3c & 1) == 0) {
              UVar8 = Swift::_StringObject::get_sharedUTF8(param_7.unknown);
            }
            _Var4 = UVar8.unknown[(ulong)position._byteNumber >> 0x10];
          }
          else {
            local_70 = param_7.unknown;
            uStack_68 = param_8 & 0xffffffffffffff;
            _Var4 = *(__uint8 *)((long)&local_70 + ((ulong)position._byteNumber >> 0x10));
          }
        }
        else {
          _Var4 = Swift::String::UTF8View::_foreignSubscript(position,param_7);
        }
        local_70 = (undefined *)CONCAT71(local_70._1_7_,_Var4);
        uVar19 = 0;
        (*param_3)();
        if (unaff_x21 != 0) {
          _swift_release(puVar5);
          _swift_release(puVar6);
          _swift_bridgeObjectRelease(param_8);
          return param_4;
        }
        if ((uVar19 & 1) == 0) {
          if (uVar18 == uVar16) {
            FUN_100089fa0(after._byteNumber,param_7.unknown,param_8);
            if ((param_8 >> 0x3c & 1) == 0) goto LAB_1004498dc;
LAB_100449a18:
            if (uVar2 <= (ulong)after._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x100449bf0);
              (*pcVar3)();
            }
            after = Swift::String::UTF8View::_foreignIndex(after,param_7);
          }
          else {
            if ((param_8 >> 0x3c & 1) != 0) goto LAB_100449a18;
LAB_1004498dc:
            after._byteNumber = (after._byteNumber & 0xffffffffffff0000U) + 0x10004;
          }
        }
        else {
          uVar19 = local_78 >> 0xe;
          bVar17 = uVar19 == (ulong)after._byteNumber >> 0xe & param_2;
          if (bVar17 == 1) {
            if ((param_8 >> 0x3c & 1) == 0) {
              bVar17 = 0;
              uVar19 = 1;
            }
            else {
LAB_1004499b0:
              bVar17 = bVar17 ^ 1;
              uVar19 = uVar14;
            }
          }
          else {
            if ((ulong)after._byteNumber >> 0xe < uVar19) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x100449bf4);
              (*pcVar3)();
            }
            uVar9 = after._byteNumber;
            if (uVar18 == uVar16) {
              FUN_100089fa0(after._byteNumber,param_7.unknown,param_8);
            }
            if ((local_78 & 0xc) == uVar16) {
              FUN_100089fa0(local_78,param_7.unknown,param_8);
              uVar19 = local_78 >> 0xe;
            }
            if (((uVar13 < uVar9 >> 0xe) || (uVar19 < uVar15)) || (uVar9 >> 0xe < uVar19)) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x100449bfc);
              (*pcVar3)();
            }
            _swift_bridgeObjectRetain(param_8);
            puVar11 = local_a0;
            _swift_isUniquelyReferenced_nonNull_native();
            puVar10 = local_a0;
            if (((ulong)puVar11 & 1) == 0) {
              puVar10 = (undefined *)0x0;
              FUN_100430d98(0,*(long *)(local_a0 + 0x10) + 1,1,local_a0);
            }
            uVar19 = *(ulong *)(puVar10 + 0x10);
            local_a0 = puVar10;
            if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar19) {
              local_a0 = (undefined *)(ulong)(1 < *(ulong *)(puVar10 + 0x18));
              FUN_100430d98(local_a0,uVar19 + 1,1,puVar10);
            }
            *(ulong *)(local_a0 + 0x10) = uVar19 + 1;
            *(ulong *)(local_a0 + uVar19 * 0x20 + 0x20) = local_78;
            *(ulong *)(local_a0 + uVar19 * 0x20 + 0x28) = uVar9;
            *(undefined **)(local_a0 + uVar19 * 0x20 + 0x30) = param_7.unknown;
            *(ulong *)(local_a0 + uVar19 * 0x20 + 0x38) = param_8;
            *(undefined **)(puVar5 + 0x10) = local_a0;
            if ((param_8 >> 0x3c & 1) != 0) goto LAB_1004499b0;
            uVar19 = 1;
            bVar17 = 1;
          }
          if (uVar18 == 4L << uVar19) {
            FUN_100089fa0(after._byteNumber,param_7.unknown,param_8);
            if ((param_8 >> 0x3c & 1) == 0) goto LAB_1004499d0;
LAB_100449a54:
            if (uVar2 <= (ulong)after._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x100449bf8);
              (*pcVar3)();
            }
            IVar7 = Swift::String::UTF8View::_foreignIndex(after,param_7);
            *(__int64 *)(puVar6 + 0x10) = IVar7._byteNumber;
          }
          else {
            if ((param_8 >> 0x3c & 1) != 0) goto LAB_100449a54;
LAB_1004499d0:
            IVar7._byteNumber = (after._byteNumber & 0xffffffffffff0000U) + 0x10004;
            *(__int64 *)(puVar6 + 0x10) = IVar7._byteNumber;
          }
          after._byteNumber = IVar7._byteNumber;
          local_78 = IVar7._byteNumber;
          if ((bVar17 != 0) && (*(long *)(local_a0 + 0x10) == param_1)) break;
        }
      } while (uVar13 != (ulong)after._byteNumber >> 0xe);
      if ((local_78 >> 0xe == uVar13) && ((param_2 & 1) != 0)) {
        _swift_bridgeObjectRelease(param_8);
      }
      else {
        if (uVar13 < local_78 >> 0xe) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100449c04);
          (*pcVar3)();
        }
        FUN_100291794(IVar7._byteNumber,param_6,param_5,param_6,param_7.unknown,param_8);
        puVar11 = local_a0;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar11 & 1) == 0) {
          plVar1 = (long *)(local_a0 + 0x10);
          local_a0 = (undefined *)0x0;
          FUN_100430d98(0,*plVar1 + 1,1);
        }
        uVar13 = *(ulong *)(local_a0 + 0x10);
        if (*(ulong *)(local_a0 + 0x18) >> 1 <= uVar13) {
          puVar11 = (undefined *)(ulong)(1 < *(ulong *)(local_a0 + 0x18));
          FUN_100430d98(puVar11,uVar13 + 1,1,local_a0);
          local_a0 = puVar11;
        }
        *(ulong *)(local_a0 + 0x10) = uVar13 + 1;
        *(__int64 *)(local_a0 + uVar13 * 0x20 + 0x20) = IVar7._byteNumber;
        *(ulong *)(local_a0 + uVar13 * 0x20 + 0x28) = param_6;
        *(undefined **)(local_a0 + uVar13 * 0x20 + 0x30) = param_7.unknown;
        *(ulong *)(local_a0 + uVar13 * 0x20 + 0x38) = param_8;
        *(undefined **)(puVar5 + 0x10) = local_a0;
      }
      _swift_bridgeObjectRetain(local_a0);
      goto LAB_100449754;
    }
  }
  FUN_100449c44(param_6,puVar6,param_2 & 1,puVar5,param_5,param_6,param_7.unknown,param_8);
  _swift_bridgeObjectRelease(param_8);
  local_a0 = *(undefined **)(puVar5 + 0x10);
  _swift_bridgeObjectRetain(local_a0);
LAB_100449754:
  _swift_release(puVar5);
  _swift_release(puVar6);
  return local_a0;
}

