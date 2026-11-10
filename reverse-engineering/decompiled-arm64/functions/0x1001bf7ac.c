// rea decompile_all
// name: FUN_1001bf7ac
// address: 0x1001bf7ac
// body: available
// range: 0x1001bf7ac-0x1001bfb1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001bfa70 to 0x10059d384 _objc_retain (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001bfaac to 0x10059d390 _objc_retainAutoreleasedReturnValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ulong FUN_1001bf7ac(double param_1,byte param_2)

{
  _CocoaArrayWrapper _Var1;
  long lVar2;
  code *pcVar3;
  bool bVar4;
  long lVar5;
  __int64 _Var6;
  ID IVar7;
  ulong uVar8;
  ulong uVar9;
  undefined *puVar10;
  long unaff_x20;
  ulong uVar11;
  long lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  puVar10 = *(undefined **)(unaff_x20 + 0x10);
  if ((ulong)puVar10 >> 0x3e == 0) {
    uVar11 = *(ulong *)(((ulong)puVar10 & 0xffffffffffffff8) + 0x10);
    if (uVar11 < 2) {
LAB_1001bfa38:
      if (uVar11 == 0) {
        IVar7 = NSColor::blackColor((ID)&_OBJC_CLASS___NSColor,"blackColor");
        return IVar7;
      }
      if (((ulong)puVar10 & 0xc000000000000001) != 0) {
        _swift_bridgeObjectRetain(puVar10);
        IVar7 = 0;
        FUN_1001bfb60(0,puVar10);
        _swift_bridgeObjectRelease(puVar10);
        return IVar7;
      }
      if (*(long *)(((ulong)puVar10 & 0xffffffffffffff8) + 0x10) == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1001bfadc);
        (*pcVar3)();
      }
      return *(ID *)(puVar10 + 0x20);
    }
    dVar14 = 0.0;
    if (0.0 < param_1) {
      dVar14 = param_1;
    }
    dVar13 = 1.0;
    if (param_1 <= 1.0) {
      dVar13 = dVar14;
    }
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar10 & 0xffffffffffffff8);
    if ((long)puVar10 < 0) {
      _Var1.unknown = puVar10;
    }
    _Var6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    if (_Var6 < 2) {
      uVar11 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
      goto LAB_1001bfa38;
    }
    dVar14 = 0.0;
    if (0.0 < param_1) {
      dVar14 = param_1;
    }
    dVar13 = 1.0;
    if (param_1 <= 1.0) {
      dVar13 = dVar14;
    }
    uVar11 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1001bfa2c);
      (*pcVar3)();
    }
  }
  _swift_retain();
  lVar5 = 0;
  FUN_1001bfd24(0,uVar11);
  _swift_release();
  uVar11 = NSColor::blackColor((ID)&_OBJC_CLASS___NSColor,"blackColor");
  if (*(long *)(lVar5 + 0x10) == 0) {
LAB_1001bf924:
    _swift_bridgeObjectRelease();
  }
  else {
    if (dVar13 <= *(double *)(lVar5 + 0x20)) {
      bVar4 = true;
      if ((dVar13 != 0.0) && (bVar4 = false, !NAN(dVar13))) {
        bVar4 = dVar13 == 1.0;
      }
      if (!bVar4) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1001bfb20);
        (*pcVar3)();
      }
      uVar11 = 0;
    }
    else {
      uVar9 = 0;
      lVar2 = 0;
      do {
        lVar12 = lVar2;
        uVar8 = uVar9;
        if (*(long *)(lVar5 + 0x10) - 1U == uVar8) goto LAB_1001bf924;
        dVar14 = *(double *)(lVar5 + lVar12 + 0x28);
        uVar9 = uVar8 + 1;
        lVar2 = lVar12 + 8;
      } while (dVar14 < dVar13);
      bVar4 = true;
      if ((dVar13 != 0.0) && (bVar4 = false, !NAN(dVar13))) {
        bVar4 = dVar13 == 1.0;
      }
      uVar11 = uVar9;
      if (!bVar4) {
        dVar15 = *(double *)(lVar5 + lVar12 + 8 + 0x18);
        _swift_bridgeObjectRelease();
        if (((ulong)puVar10 & 0xc000000000000001) == 0) {
          uVar11 = *(ulong *)(((ulong)puVar10 & 0xffffffffffffff8) + 0x10);
          if (uVar11 < uVar9) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1001bfb18);
            (*pcVar3)();
          }
          if (uVar11 <= uVar9) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1001bfb1c);
            (*pcVar3)();
          }
          uVar9 = *(ulong *)(puVar10 + lVar12 + 0x28);
        }
        else {
          FUN_1001bfb60(uVar8,puVar10);
          FUN_1001bfb60(uVar9,puVar10,uVar8);
        }
        dVar13 = (dVar13 - dVar15) / (dVar14 - dVar15);
        dVar14 = 1.0;
        if (dVar13 <= 1.0) {
          dVar14 = dVar13;
        }
        dVar13 = 0.0;
        if (0.0 < dVar14) {
          dVar13 = dVar14;
        }
        if (param_2 < 2) {
          if (param_2 == 0) {
            FUN_1001bd748();
            return uVar9;
          }
          FUN_1001bd4bc();
          return uVar9;
        }
        if (param_2 == 2) {
          FUN_1001bd60c();
          return uVar9;
        }
        FUN_1001bcf90(dVar13);
        return uVar9;
      }
    }
    _swift_bridgeObjectRelease();
    if (((ulong)puVar10 & 0xc000000000000001) == 0) {
      if (*(ulong *)(((ulong)puVar10 & 0xffffffffffffff8) + 0x10) <= uVar11) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1001bfaf0);
        (*pcVar3)();
      }
      uVar11 = *(ulong *)(puVar10 + uVar11 * 8 + 0x20);
    }
    else {
      FUN_1001bfb60(uVar11,puVar10);
    }
  }
  return uVar11;
}

