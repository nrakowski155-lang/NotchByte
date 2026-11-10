// rea decompile_all
// name: FUN_1004d0d58
// address: 0x1004d0d58
// body: available
// range: 0x1004d0d58-0x1004d1103 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1004d0d58(byte param_1,undefined8 param_2,long param_3,long param_4)

{
  code *pcVar1;
  undefined *puVar2;
  ID IVar3;
  undefined8 extraout_x8;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  lVar8 = *(long *)(param_3 + -8);
  lVar5 = *(long *)(lVar8 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(param_2);
  FUN_10023643c(extraout_x8,&local_88,&DAT_10077a8d0);
  (**(code **)(lVar8 + 0x10))(auStack_90 + -(lVar5 + 0xfU & 0xfffffffffffffff0));
  uVar4 = (ulong)*(byte *)(lVar8 + 0x50);
  uVar9 = uVar4 + 0x48 & (uVar4 ^ 0xffffffffffffffff);
  puVar2 = &DAT_10073ee90;
  _swift_allocObject(&DAT_10073ee90,uVar9 + lVar5,uVar4 | 7);
  *(long *)(puVar2 + 0x10) = param_3;
  *(long *)(puVar2 + 0x18) = param_4;
  *(undefined8 *)(puVar2 + 0x28) = uStack_80;
  *(undefined8 *)(puVar2 + 0x20) = local_88;
  *(undefined8 *)(puVar2 + 0x38) = uStack_70;
  *(undefined8 *)(puVar2 + 0x30) = local_78;
  *(undefined8 *)(puVar2 + 0x40) = local_68;
  (**(code **)(lVar8 + 0x20))
            (puVar2 + uVar9,auStack_90 + -(lVar5 + 0xfU & 0xfffffffffffffff0),param_3);
  IVar3 = 0;
  (**(code **)(param_4 + 0x128))(0,0,thunk_FUN_1004db1c0,puVar2,param_3,param_4);
  _swift_release(puVar2);
  (**(code **)(param_4 + 0x70))(param_3,param_4);
  uVar4 = param_3 - 1;
  if (SBORROW8(param_3,1)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d10cc);
    (*pcVar1)();
  }
  if (param_1 < 3) {
    if (param_1 == 0) {
      IVar3 = _objc_msgSend(IVar3,"weekdaySymbols");
      if (IVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d10f0);
        (*pcVar1)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d10d0);
        (*pcVar1)();
      }
      if (*(ulong *)(IVar3 + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d10e8);
        (*pcVar1)();
      }
      lVar5 = IVar3 + uVar4 * 0x10;
      uVar6 = *(undefined8 *)(lVar5 + 0x20);
      uVar7 = *(undefined8 *)(lVar5 + 0x28);
      _swift_bridgeObjectRetain(uVar7);
      _swift_bridgeObjectRelease(IVar3);
      goto LAB_1004d10a0;
    }
    if (param_1 == 1) {
      IVar3 = _objc_msgSend(IVar3,"standaloneWeekdaySymbols");
      if (IVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d10f8);
        (*pcVar1)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d10d8);
        (*pcVar1)();
      }
      if (*(ulong *)(IVar3 + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d0ed8);
        (*pcVar1)();
      }
    }
    else {
      IVar3 = _objc_msgSend(IVar3,"shortWeekdaySymbols");
      if (IVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d1100);
        (*pcVar1)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d10e0);
        (*pcVar1)();
      }
      if (*(ulong *)(IVar3 + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d1038);
        (*pcVar1)();
      }
    }
  }
  else if (param_1 == 3) {
    IVar3 = _objc_msgSend(IVar3,"veryShortWeekdaySymbols");
    if (IVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d10f4);
      (*pcVar1)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d10d4);
      (*pcVar1)();
    }
    if (*(ulong *)(IVar3 + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d0fec);
      (*pcVar1)();
    }
  }
  else if (param_1 == 4) {
    IVar3 = _objc_msgSend(IVar3,"shortStandaloneWeekdaySymbols");
    if (IVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d10fc);
      (*pcVar1)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d10dc);
      (*pcVar1)();
    }
    if (*(ulong *)(IVar3 + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d0f34);
      (*pcVar1)();
    }
  }
  else {
    IVar3 = _objc_msgSend(IVar3,"veryShortStandaloneWeekdaySymbols");
    if (IVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d1104);
      (*pcVar1)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d10e4);
      (*pcVar1)();
    }
    if (*(ulong *)(IVar3 + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d10ec);
      (*pcVar1)();
    }
  }
  lVar5 = IVar3 + uVar4 * 0x10;
  uVar6 = *(undefined8 *)(lVar5 + 0x20);
  uVar7 = *(undefined8 *)(lVar5 + 0x28);
  _swift_bridgeObjectRetain(uVar7);
  _swift_bridgeObjectRelease(IVar3);
LAB_1004d10a0:
  auVar10._8_8_ = uVar7;
  auVar10._0_8_ = uVar6;
  return auVar10;
}

