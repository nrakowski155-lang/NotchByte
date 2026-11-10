// rea decompile_all
// name: FUN_100535ce4
// address: 0x100535ce4
// body: available
// range: 0x100535ce4-0x100535fff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1 FUN_100535ce4(undefined *param_1,undefined *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  _CocoaArrayWrapper _Var4;
  code *pcVar5;
  bool bVar6;
  NSObject *pNVar7;
  NSObject *pNVar8;
  NSObject *pNVar9;
  ulong uVar10;
  ulong uVar11;
  NSObject *pNVar12;
  undefined1 uVar13;
  undefined *puVar14;
  undefined *puVar15;
  long lVar16;
  
  if ((ulong)param_1 >> 0x3e == 0) {
    pNVar12 = *(NSObject **)((undefined *)((ulong)param_1 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var4.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if (((ulong)param_1 & 0x8000000000000000) != 0) {
      _Var4.unknown = param_1;
    }
    pNVar12 = (NSObject *)Swift::_CocoaArrayWrapper::get_endIndex(_Var4);
  }
  if ((ulong)param_2 >> 0x3e == 0) {
    pNVar7 = *(NSObject **)((undefined *)((ulong)param_2 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var4.unknown = (undefined *)((ulong)param_2 & 0xffffffffffffff8);
    if (((ulong)param_2 & 0x8000000000000000) != 0) {
      _Var4.unknown = param_2;
    }
    pNVar7 = (NSObject *)Swift::_CocoaArrayWrapper::get_endIndex(_Var4);
  }
  if (pNVar12 == pNVar7) {
    if (pNVar12 != (NSObject *)0x0) {
      puVar14 = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
      puVar2 = puVar14;
      if (((ulong)param_1 & 0x8000000000000000) != 0) {
        puVar2 = param_1;
      }
      puVar1 = puVar14 + 0x20;
      if ((ulong)param_1 >> 0x3e != 0) {
        puVar1 = puVar2;
      }
      puVar15 = (undefined *)((ulong)param_2 & 0xffffffffffffff8);
      puVar2 = puVar15;
      if (((ulong)param_2 & 0x8000000000000000) != 0) {
        puVar2 = param_2;
      }
      puVar3 = puVar15 + 0x20;
      if ((ulong)param_2 >> 0x3e != 0) {
        puVar3 = puVar2;
      }
      if (puVar1 != puVar3) {
        if ((long)pNVar12 < 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100535fd8);
          (*pcVar5)();
        }
        if (((ulong)param_1 & 0xc000000000000001) == 0) {
          if (*(long *)(puVar14 + 0x10) == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100535ffc);
            (*pcVar5)();
          }
          pNVar7 = *(NSObject **)(param_1 + 0x20);
        }
        else {
          pNVar7 = (NSObject *)0x0;
          FUN_10057432c(0,param_1);
        }
        if (((ulong)param_2 & 0xc000000000000001) == 0) {
          if (*(long *)(puVar15 + 0x10) == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100536000);
            (*pcVar5)();
          }
          pNVar8 = *(NSObject **)(param_2 + 0x20);
        }
        else {
          pNVar8 = (NSObject *)0x0;
          FUN_10057432c(0,param_2);
        }
        FUN_10000f128(0,&DAT_1007803b0,&PTR__OBJC_CLASS___NSImage_1007468d0);
        bVar6 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar7,pNVar8);
        if (!bVar6) goto LAB_100535f90;
        if (pNVar12 != (NSObject *)0x1) {
          if ((((ulong)param_2 | (ulong)param_1) & 0xc000000000000001) == 0) {
            uVar10 = *(ulong *)(puVar14 + 0x10);
            uVar11 = *(ulong *)(puVar15 + 0x10);
            if (uVar10 < 2) {
              uVar10 = 1;
            }
            if (uVar11 < 2) {
              uVar11 = 1;
            }
            pNVar7 = (NSObject *)0x0;
            while( true ) {
              if (pNVar12 + -1 == pNVar7) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x100535fc4);
                (*pcVar5)();
              }
              if ((NSObject *)(uVar10 - 1) == pNVar7) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x100535fc8);
                (*pcVar5)();
              }
              if ((NSObject *)(uVar11 - 1) == pNVar7) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x100535fcc);
                (*pcVar5)();
              }
              bVar6 = (extension_ObjectiveC)::__C::NSObject::___infix
                                (*(NSObject **)(param_1 + (long)pNVar7 * 8 + 0x28),
                                 *(NSObject **)(param_2 + (long)pNVar7 * 8 + 0x28));
              if (!bVar6) break;
              bVar6 = pNVar12 + -2 == pNVar7;
              pNVar7 = pNVar7 + 1;
              if (bVar6) {
                return 1;
              }
            }
            return 0;
          }
          lVar16 = 5;
          while( true ) {
            pNVar7 = (NSObject *)(lVar16 + -4);
            if (pNVar12 <= pNVar7) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x100535fbc);
              (*pcVar5)();
            }
            pNVar8 = (NSObject *)(lVar16 + -3);
            if (SCARRY8((long)pNVar7,1)) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x100535fc0);
              (*pcVar5)();
            }
            if (((ulong)param_1 & 0xc000000000000001) == 0) {
              if (*(NSObject **)(puVar14 + 0x10) <= pNVar7) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x100535fd0);
                (*pcVar5)();
              }
              pNVar9 = *(NSObject **)(param_1 + lVar16 * 8);
            }
            else {
              pNVar9 = pNVar7;
              FUN_10057432c(pNVar7,param_1);
            }
            if (((ulong)param_2 & 0xc000000000000001) == 0) {
              if (*(NSObject **)(puVar15 + 0x10) <= pNVar7) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x100535fd4);
                (*pcVar5)();
              }
              pNVar7 = *(NSObject **)(param_2 + lVar16 * 8);
            }
            else {
              FUN_10057432c(pNVar7,param_2);
            }
            bVar6 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar9,pNVar7);
            if (!bVar6) break;
            lVar16 = lVar16 + 1;
            if (pNVar8 == pNVar12) {
              return 1;
            }
          }
          return 0;
        }
      }
    }
    uVar13 = 1;
  }
  else {
LAB_100535f90:
    uVar13 = 0;
  }
  return uVar13;
}

