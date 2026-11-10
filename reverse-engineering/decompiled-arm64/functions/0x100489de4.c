// rea decompile_all
// name: FUN_100489de4
// address: 0x100489de4
// body: available
// range: 0x100489de4-0x100489f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100489ef4 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100489de4(undefined *param_1)

{
  __CocoaSet _Var1;
  _CocoaArrayWrapper _Var2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *unaff_x20;
  undefined *puVar8;
  long lVar9;
  undefined8 uVar10;
  
  puVar8 = (undefined *)*unaff_x20;
  if (((ulong)puVar8 & 0xc000000000000001) == 0) {
    lVar4 = *(long *)(puVar8 + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar8 & 0xffffffffffffff8);
    if ((long)puVar8 < 0) {
      _Var1.unknown = puVar8;
    }
    _swift_bridgeObjectRetain(puVar8);
    lVar4 = Swift::__CocoaSet::get_count(_Var1);
    _swift_bridgeObjectRelease(puVar8);
  }
  if (lVar4 != 0) {
    if ((ulong)param_1 >> 0x3e == 0) {
      lVar4 = *(long *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var2.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
      if ((long)param_1 < 0) {
        _Var2.unknown = param_1;
      }
      lVar4 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
    }
    if (lVar4 != 0) {
      if (lVar4 < 1) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100489f28);
        (*pcVar3)();
      }
      if (((ulong)param_1 & 0xc000000000000001) == 0) {
        _swift_bridgeObjectRetain(param_1);
        lVar9 = 0x20;
        do {
          uVar10 = *(undefined8 *)(param_1 + lVar9);
          uVar7 = uVar10;
          _swift_retain(uVar10);
          FUN_100495ed4();
          _swift_release(uVar10);
          _swift_release(uVar7);
          lVar9 = lVar9 + 8;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
      }
      else {
        _swift_bridgeObjectRetain(param_1);
        lVar9 = 0;
        do {
          lVar5 = lVar9;
          FUN_100493abc(lVar9,param_1);
          lVar9 = lVar9 + 1;
          lVar6 = lVar5;
          FUN_100495ed4();
          _swift_unknownObjectRelease(lVar5);
          _swift_release(lVar6);
        } while (lVar4 != lVar9);
      }
      _swift_bridgeObjectRelease(param_1);
      return;
    }
  }
  return;
}

