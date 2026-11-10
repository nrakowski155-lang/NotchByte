// rea decompile_all
// name: FUN_1000f0f90
// address: 0x1000f0f90
// body: available
// range: 0x1000f0f90-0x1000f114b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined * FUN_1000f0f90(void)

{
  ulong uVar1;
  ulong uVar2;
  undefined *puVar3;
  code *pcVar4;
  long lVar5;
  long extraout_x8;
  _CocoaArrayWrapper _Var6;
  _ArrayBuffer extraout_x12;
  ulong uVar7;
  long lVar8;
  
  lVar5 = 0;
  FUN_1000f0ad0();
  lVar5 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  if ((ulong)extraout_x12.unknown >> 0x3e == 0) {
    uVar7 = *(ulong *)(((ulong)extraout_x12.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var6.unknown = extraout_x12.unknown & 0xffffffffffffff8;
    if ((long)extraout_x12.unknown < 0) {
      _Var6.unknown = extraout_x12.unknown;
    }
    uVar7 = Swift::_CocoaArrayWrapper::get_endIndex(_Var6);
  }
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (uVar7 != 0) {
    FUN_1001b4574(0,uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU),0);
    if ((long)uVar7 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1000f114c);
      (*pcVar4)();
    }
    lVar8 = 0;
    do {
      uVar1 = lVar8 + 1;
      if (SCARRY8(lVar8,1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1000f1128);
        (*pcVar4)();
      }
      if (((ulong)extraout_x12.unknown & 0xc000000000000001) != 0) {
        Swift::_ArrayBuffer::__getElementSlowPath(lVar8,extraout_x12);
      }
      FUN_1000edfb4(&stack0xffffffffffffff80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
      uVar2 = *(ulong *)(puVar3 + 0x10);
      if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar2) {
        FUN_1001b4574(1 < *(ulong *)(puVar3 + 0x18),uVar2 + 1,1);
      }
      *(ulong *)(puVar3 + 0x10) = uVar2 + 1;
      FUN_1000f19d4(&stack0xffffffffffffff80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),
                    puVar3 + *(long *)(lVar5 + 0x48) * uVar2 +
                             ((ulong)*(byte *)(lVar5 + 0x50) + 0x20 &
                             ((ulong)*(byte *)(lVar5 + 0x50) ^ 0xffffffffffffffff)));
      lVar8 = lVar8 + 1;
    } while (uVar1 != uVar7);
  }
  return puVar3;
}

