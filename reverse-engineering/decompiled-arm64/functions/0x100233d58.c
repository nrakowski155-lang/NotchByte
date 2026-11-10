// rea decompile_all
// name: FUN_100233d58
// address: 0x100233d58
// body: available
// range: 0x100233d58-0x100233e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100233d58(undefined *param_1)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  ulong *unaff_x20;
  __int64 _Var6;
  ulong uVar7;
  ulong uVar8;
  undefined8 local_50 [2];
  
  puVar4 = local_50;
  if ((ulong)param_1 >> 0x3e == 0) {
    _Var6 = *(long *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if ((long)param_1 < 0) {
      _Var1.unknown = param_1;
    }
    _Var6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  puVar5 = (undefined *)*unaff_x20;
  if ((ulong)puVar5 >> 0x3e == 0) {
    lVar3 = *(long *)(((ulong)puVar5 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar5 & 0xffffffffffffff8);
    if ((long)puVar5 < 0) {
      _Var1.unknown = puVar5;
    }
    lVar3 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (!SCARRY8(lVar3,_Var6)) {
    FUN_100233e5c(lVar3 + _Var6,1);
    uVar7 = *unaff_x20;
    uVar8 = uVar7 & 0xffffffffffffff8;
    FUN_100233f0c(local_50,param_1,uVar8 + *(long *)(uVar8 + 0x10) * 8 + 0x20,
                  (*(ulong *)(uVar8 + 0x18) >> 1) - *(long *)(uVar8 + 0x10));
    _swift_bridgeObjectRelease(param_1);
    if ((long)puVar4 < _Var6) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100233e58);
      (*pcVar2)();
    }
    if (0 < (long)puVar4) {
      if (SCARRY8(*(long *)(uVar8 + 0x10),(long)puVar4)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100233e5c);
        (*pcVar2)();
      }
      *(undefined1 **)(uVar8 + 0x10) = (undefined1 *)((long)puVar4 + *(long *)(uVar8 + 0x10));
    }
    _swift_bridgeObjectRelease(local_50[0]);
    *unaff_x20 = uVar7;
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100233e54);
  (*pcVar2)();
}

