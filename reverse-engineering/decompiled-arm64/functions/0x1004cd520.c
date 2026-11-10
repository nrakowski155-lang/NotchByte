// rea decompile_all
// name: FUN_1004cd520
// address: 0x1004cd520
// body: available
// range: 0x1004cd520-0x1004cd803 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1004cd520(byte param_1,ID param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  code *pcVar3;
  ID IVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  
  IVar4 = param_2;
  (**(code **)(param_3 + 0x138))(param_2,param_3);
  if (IVar4 == 0) {
    IVar4 = param_2;
    (**(code **)(param_3 + 0x150))(param_2,param_3);
  }
  (**(code **)(param_3 + 0x10))(param_2,param_3);
  uVar2 = param_2 - 1;
  if (SBORROW8(param_2,1)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd7cc);
    (*pcVar3)();
  }
  if (param_1 < 3) {
    if (param_1 == 0) {
      IVar4 = _objc_msgSend(IVar4,"monthSymbols");
      if (IVar4 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd7f0);
        (*pcVar3)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)uVar2 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd7d0);
        (*pcVar3)();
      }
      if (*(ulong *)(IVar4 + 0x10) <= uVar2) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd7e8);
        (*pcVar3)();
      }
      lVar1 = IVar4 + uVar2 * 0x10;
      uVar5 = *(undefined8 *)(lVar1 + 0x20);
      uVar6 = *(undefined8 *)(lVar1 + 0x28);
      _swift_bridgeObjectRetain(uVar6);
      _swift_bridgeObjectRelease(IVar4);
      goto LAB_1004cd7ac;
    }
    if (param_1 == 1) {
      IVar4 = _objc_msgSend(IVar4,"standaloneMonthSymbols");
      if (IVar4 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd7f8);
        (*pcVar3)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)uVar2 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd7d8);
        (*pcVar3)();
      }
      if (*(ulong *)(IVar4 + 0x10) <= uVar2) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd5e4);
        (*pcVar3)();
      }
    }
    else {
      IVar4 = _objc_msgSend(IVar4,"shortMonthSymbols");
      if (IVar4 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd800);
        (*pcVar3)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)uVar2 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd7e0);
        (*pcVar3)();
      }
      if (*(ulong *)(IVar4 + 0x10) <= uVar2) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd744);
        (*pcVar3)();
      }
    }
  }
  else if (param_1 == 3) {
    IVar4 = _objc_msgSend(IVar4,"veryShortMonthSymbols");
    if (IVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd7f4);
      (*pcVar3)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)uVar2 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd7d4);
      (*pcVar3)();
    }
    if (*(ulong *)(IVar4 + 0x10) <= uVar2) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd6f8);
      (*pcVar3)();
    }
  }
  else if (param_1 == 4) {
    IVar4 = _objc_msgSend(IVar4,"shortStandaloneMonthSymbols");
    if (IVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd7fc);
      (*pcVar3)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)uVar2 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd7dc);
      (*pcVar3)();
    }
    if (*(ulong *)(IVar4 + 0x10) <= uVar2) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd640);
      (*pcVar3)();
    }
  }
  else {
    IVar4 = _objc_msgSend(IVar4,"veryShortStandaloneMonthSymbols");
    if (IVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd804);
      (*pcVar3)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)uVar2 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd7e4);
      (*pcVar3)();
    }
    if (*(ulong *)(IVar4 + 0x10) <= uVar2) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004cd7ec);
      (*pcVar3)();
    }
  }
  lVar1 = IVar4 + uVar2 * 0x10;
  uVar5 = *(undefined8 *)(lVar1 + 0x20);
  uVar6 = *(undefined8 *)(lVar1 + 0x28);
  _swift_bridgeObjectRetain(uVar6);
  _swift_bridgeObjectRelease(IVar4);
LAB_1004cd7ac:
  auVar7._8_8_ = uVar6;
  auVar7._0_8_ = uVar5;
  return auVar7;
}

