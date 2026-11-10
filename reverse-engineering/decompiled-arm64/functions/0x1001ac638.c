// rea decompile_all
// name: FUN_1001ac638
// address: 0x1001ac638
// body: available
// range: 0x1001ac638-0x1001ac7e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ulong FUN_1001ac638(code *param_1,undefined8 param_2,_ArrayBuffer param_3)

{
  long lVar1;
  _CocoaArrayWrapper _Var2;
  code *pcVar3;
  ulong uVar4;
  ulong *puVar5;
  long unaff_x21;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong local_68;
  ulong local_58;
  
  if ((ulong)param_3.unknown >> 0x3e == 0) {
    lVar8 = *(long *)(((ulong)param_3.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = param_3.unknown & 0xffffffffffffff8;
    if ((long)param_3.unknown < 0) {
      _Var2.unknown = param_3.unknown;
    }
    lVar8 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  if (lVar8 == 0) {
    uVar6 = 0;
  }
  else {
    if (((ulong)param_3.unknown & 0xc000000000000001) == 0) {
      if (*(long *)(((ulong)param_3.unknown & 0xffffffffffffff8) + 0x10) == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1001ac7e4);
        (*pcVar3)();
      }
      uVar6 = *(ulong *)(param_3.unknown + 0x20);
      _swift_bridgeObjectRetain(param_3.unknown);
    }
    else {
      _swift_bridgeObjectRetain(param_3.unknown);
      uVar6 = 0;
      Swift::_ArrayBuffer::__getElementSlowPath(0,param_3);
    }
    local_58 = uVar6;
    if (lVar8 != 1) {
      lVar7 = 5;
      do {
        uVar9 = lVar7 - 4;
        if (((ulong)param_3.unknown & 0xc000000000000001) == 0) {
          if (*(ulong *)(((ulong)param_3.unknown & 0xffffffffffffff8) + 0x10) <= uVar9) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1001ac784);
            (*pcVar3)();
          }
          uVar4 = *(ulong *)(param_3.unknown + lVar7 * 8);
        }
        else {
          uVar4 = uVar9;
          Swift::_ArrayBuffer::__getElementSlowPath(uVar9,param_3);
        }
        lVar1 = lVar7 + -3;
        if (SCARRY8(uVar9,1)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1001ac780);
          (*pcVar3)();
        }
        puVar5 = &local_68;
        local_68 = uVar4;
        (*param_1)(puVar5,&local_58);
        if (unaff_x21 != 0) {
          _swift_bridgeObjectRelease(param_3.unknown);
          return uVar4;
        }
        if (((ulong)puVar5 & 1) != 0) {
          uVar6 = uVar4;
          local_58 = uVar4;
        }
        lVar7 = lVar7 + 1;
      } while (lVar1 != lVar8);
    }
    _swift_bridgeObjectRelease(param_3.unknown);
  }
  return uVar6;
}

