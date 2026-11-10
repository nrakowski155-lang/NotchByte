// rea decompile_all
// name: FUN_100494a24
// address: 0x100494a24
// body: available
// range: 0x100494a24-0x100494ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100494a24(NSObject *param_1,ulong param_2,uint param_3)

{
  ulong uVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  long *unaff_x20;
  long lVar5;
  ulong uVar6;
  
  uVar6 = *(ulong *)(*unaff_x20 + 0x10);
  uVar1 = *(ulong *)(*unaff_x20 + 0x18);
  if ((uVar1 <= uVar6) || ((param_3 & 1) == 0)) {
    if ((param_3 & 1) == 0) {
      if (uVar6 < uVar1) {
        FUN_100494da4();
        goto LAB_100494b50;
      }
      FUN_1004950e4(uVar6 + 1);
    }
    else {
      FUN_100495628(uVar6 + 1);
    }
    lVar5 = *unaff_x20;
    param_2 = (extension_ObjectiveC)::__C::NSObject::_rawHashValue(*(__int64 *)(lVar5 + 0x28));
    uVar6 = -1L << ((ulong)*(byte *)(lVar5 + 0x20) & 0x3f);
    param_2 = param_2 & (uVar6 ^ 0xffffffffffffffff);
    if ((*(ulong *)(lVar5 + 0x38 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) != 0
       ) {
      FUN_1004972b8();
      bVar3 = (extension_ObjectiveC)::__C::NSObject::___infix
                        (*(NSObject **)(*(long *)(lVar5 + 0x30) + param_2 * 8),param_1);
      if (!bVar3) {
        do {
          param_2 = param_2 + 1 & ~uVar6;
          if ((*(ulong *)(lVar5 + 0x38 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1
              ) == 0) goto LAB_100494b50;
          bVar3 = (extension_ObjectiveC)::__C::NSObject::___infix
                            (*(NSObject **)(*(long *)(lVar5 + 0x30) + param_2 * 8),param_1);
        } while (!bVar3);
      }
      Swift::_ELEMENT_TYPE_OF_SET_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100494b50);
      (*pcVar2)();
    }
  }
LAB_100494b50:
  lVar4 = *unaff_x20;
  lVar5 = lVar4 + (param_2 >> 6) * 8;
  *(ulong *)(lVar5 + 0x38) = *(ulong *)(lVar5 + 0x38) | 1L << (param_2 & 0x3f);
  *(NSObject **)(*(long *)(lVar4 + 0x30) + param_2 * 8) = param_1;
  if (!SCARRY8(*(long *)(lVar4 + 0x10),1)) {
    *(long *)(lVar4 + 0x10) = *(long *)(lVar4 + 0x10) + 1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100494ba8);
  (*pcVar2)();
}

