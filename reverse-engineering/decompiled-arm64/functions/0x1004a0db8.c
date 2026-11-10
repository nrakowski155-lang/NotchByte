// rea decompile_all
// name: FUN_1004a0db8
// address: 0x1004a0db8
// body: available
// range: 0x1004a0db8-0x1004a0e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004a0db8(undefined *param_1,long param_2)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  if ((ulong)param_1 >> 0x3e == 0) {
    lVar6 = *(long *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if ((long)param_1 < 0) {
      _Var1.unknown = param_1;
    }
    lVar6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar6 != 0) {
    lVar5 = 0;
    do {
      if (((ulong)param_1 & 0xc000000000000001) == 0) {
        lVar4 = *(long *)(param_1 + lVar5 * 8 + 0x20);
      }
      else {
        lVar4 = lVar5;
        FUN_100493e0c(lVar5,param_1);
        _swift_unknownObjectRelease();
      }
      if (lVar4 == param_2) {
        uVar3 = 0;
        goto LAB_1004a0e50;
      }
      if (SCARRY8(lVar5,1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004a0e74);
        (*pcVar2)();
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != lVar6);
  }
  lVar5 = 0;
  uVar3 = 1;
LAB_1004a0e50:
  auVar7._8_8_ = uVar3;
  auVar7._0_8_ = lVar5;
  return auVar7;
}

