// rea decompile_all
// name: FUN_10048554c
// address: 0x10048554c
// body: available
// range: 0x10048554c-0x1004856db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048554c(undefined *param_1)

{
  _CocoaArrayWrapper _Var1;
  long lVar2;
  long unaff_x20;
  long *plVar3;
  long lVar4;
  code *pcVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 auStack_70 [24];
  undefined8 local_58;
  
  lVar4 = *(long *)(unaff_x20 + 0x58);
  plVar3 = *(long **)(lVar4 + 0x10);
  pcVar5 = *(code **)(*plVar3 + 0x58);
  _swift_retain(lVar4);
  (*pcVar5)();
  _swift_beginAccess(lVar4 + 0x18,auStack_70,1,0);
  uVar6 = *(undefined8 *)(lVar4 + 0x18);
  pcVar5 = *(code **)(*plVar3 + 0x60);
  _swift_bridgeObjectRetain(uVar6);
  (*pcVar5)();
  local_58 = uVar6;
  FUN_100489de4(param_1);
  uVar6 = local_58;
  plVar3 = *(long **)(lVar4 + 0x10);
  (**(code **)(*plVar3 + 0x58))();
  uVar8 = *(undefined8 *)(lVar4 + 0x18);
  *(undefined8 *)(lVar4 + 0x18) = uVar6;
  pcVar5 = *(code **)(*plVar3 + 0x60);
  _swift_bridgeObjectRetain(uVar6);
  (*pcVar5)();
  _swift_release(lVar4);
  _swift_bridgeObjectRelease(uVar8);
  _swift_bridgeObjectRelease(uVar6);
  if ((ulong)param_1 >> 0x3e == 0) {
    lVar4 = *(long *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if ((long)param_1 < 0) {
      _Var1.unknown = param_1;
    }
    lVar4 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar4 != 0) {
    if (lVar4 < 1) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x1004856dc);
      (*pcVar5)();
    }
    _swift_bridgeObjectRetain(param_1);
    lVar7 = 0;
    do {
      if (((ulong)param_1 & 0xc000000000000001) == 0) {
        lVar9 = *(long *)(param_1 + lVar7 * 8 + 0x20);
        lVar2 = lVar9;
        _swift_retain(lVar9);
      }
      else {
        lVar2 = lVar7;
        FUN_100493abc(lVar7,param_1);
        lVar9 = lVar2;
      }
      lVar7 = lVar7 + 1;
      FUN_1004863cc();
      FUN_100490d6c(lVar9);
      _swift_release(lVar9);
      _swift_release(lVar2);
    } while (lVar4 != lVar7);
    _swift_bridgeObjectRelease(param_1);
  }
  return;
}

