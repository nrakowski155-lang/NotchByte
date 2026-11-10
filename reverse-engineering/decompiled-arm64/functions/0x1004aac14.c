// rea decompile_all
// name: FUN_1004aac14
// address: 0x1004aac14
// body: available
// range: 0x1004aac14-0x1004aacfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004aac14(undefined *param_1)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  long lVar3;
  undefined *puVar4;
  ulong *unaff_x20;
  __int64 _Var5;
  ulong uVar6;
  ulong uVar7;
  
  if ((ulong)param_1 >> 0x3e == 0) {
    _Var5 = *(long *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if ((long)param_1 < 0) {
      _Var1.unknown = param_1;
    }
    _Var5 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  puVar4 = (undefined *)*unaff_x20;
  if ((ulong)puVar4 >> 0x3e == 0) {
    lVar3 = *(long *)(((ulong)puVar4 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar4 & 0xffffffffffffff8);
    if ((long)puVar4 < 0) {
      _Var1.unknown = puVar4;
    }
    lVar3 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (!SCARRY8(lVar3,_Var5)) {
    FUN_1004ab164(lVar3 + _Var5,1);
    uVar6 = *unaff_x20;
    uVar7 = uVar6 & 0xffffffffffffff8;
    FUN_1004ab214(uVar7 + *(long *)(uVar7 + 0x10) * 8 + 0x20,
                  (*(ulong *)(uVar7 + 0x18) >> 1) - *(long *)(uVar7 + 0x10));
    if ((long)param_1 < _Var5) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004aacf8);
      (*pcVar2)();
    }
    if (0 < (long)param_1) {
      if (SCARRY8(*(long *)(uVar7 + 0x10),(long)param_1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004aacfc);
        (*pcVar2)();
      }
      *(undefined **)(uVar7 + 0x10) = param_1 + *(long *)(uVar7 + 0x10);
    }
    _swift_bridgeObjectRelease();
    *unaff_x20 = uVar6;
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1004aacf4);
  (*pcVar2)();
}

