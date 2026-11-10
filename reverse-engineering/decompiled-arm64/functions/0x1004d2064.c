// rea decompile_all
// name: FUN_1004d2064
// address: 0x1004d2064
// body: available
// range: 0x1004d2064-0x1004d23b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1004d2064(uint param_1,undefined8 param_2)

{
  ulong uVar1;
  code *pcVar2;
  undefined *puVar3;
  long lVar4;
  undefined1 *self;
  ID IVar5;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x20;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [40];
  
  puVar3 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar9 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar8 = (long)puVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  FUN_10023643c(param_2,auStack_78,&DAT_10077a8d0);
  FUN_100009368();
  self = *(undefined1 **)(unaff_x20 + *(int *)(lVar4 + 0x18));
  if (self == (undefined1 *)0x0) {
    FUN_100009368(unaff_x20 + *(int *)(lVar4 + 0x14),puVar9,FUN_1004cc158);
    lVar4 = 0;
    FUN_1004cc158();
    (**(code **)(*(long *)(lVar4 + -8) + 0x38))(puVar9,0,1,lVar4);
    self = puVar9;
    FUN_1004ed14c(puVar9,0,0);
    FUN_10024dacc(puVar9,&DAT_10077a888);
  }
  FUN_1004d7e20(self,auStack_78,lVar8);
  FUN_10024dacc(auStack_78,&DAT_10077a8d0);
  FUN_100014e90(lVar8,FUN_1004c74cc);
  FUN_1004d19a4();
  uVar1 = lVar8 - 1;
  if (SBORROW8(lVar8,1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d238c);
    (*pcVar2)();
  }
  param_1 = param_1 & 0xff;
  if (param_1 < 4) {
    if (param_1 - 2 < 2) {
      IVar5 = _objc_msgSend((ID)self,"shortQuarterSymbols");
      if (IVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d23ac);
        (*pcVar2)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)uVar1 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d2394);
        (*pcVar2)();
      }
      if (*(ulong *)(IVar5 + 0x10) <= uVar1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d2240);
        (*pcVar2)();
      }
    }
    else {
      if (param_1 == 0) {
        IVar5 = _objc_msgSend((ID)self,"quarterSymbols");
        if (IVar5 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d23b0);
          (*pcVar2)();
        }
        (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
        if ((long)uVar1 < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d2398);
          (*pcVar2)();
        }
        if (*(ulong *)(IVar5 + 0x10) <= uVar1) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d23a0);
          (*pcVar2)();
        }
        lVar4 = IVar5 + uVar1 * 0x10;
        uVar6 = *(undefined8 *)(lVar4 + 0x20);
        uVar7 = *(undefined8 *)(lVar4 + 0x28);
        _swift_bridgeObjectRetain(uVar7);
        _swift_bridgeObjectRelease(IVar5);
        goto LAB_1004d2364;
      }
      IVar5 = _objc_msgSend((ID)self,"standaloneQuarterSymbols");
      if (IVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d23b4);
        (*pcVar2)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)uVar1 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d239c);
        (*pcVar2)();
      }
      if (*(ulong *)(IVar5 + 0x10) <= uVar1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d23a4);
        (*pcVar2)();
      }
    }
  }
  else {
    IVar5 = _objc_msgSend((ID)self,"shortStandaloneQuarterSymbols");
    if (IVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d23a8);
      (*pcVar2)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)uVar1 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d2390);
      (*pcVar2)();
    }
    if (*(ulong *)(IVar5 + 0x10) <= uVar1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d228c);
      (*pcVar2)();
    }
  }
  lVar4 = IVar5 + uVar1 * 0x10;
  uVar6 = *(undefined8 *)(lVar4 + 0x20);
  uVar7 = *(undefined8 *)(lVar4 + 0x28);
  _swift_bridgeObjectRetain(uVar7);
  _swift_bridgeObjectRelease(IVar5);
LAB_1004d2364:
  auVar10._8_8_ = uVar7;
  auVar10._0_8_ = uVar6;
  return auVar10;
}

