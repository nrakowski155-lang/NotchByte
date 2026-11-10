// rea decompile_all
// name: FUN_10000ee90
// address: 0x10000ee90
// body: available
// range: 0x10000ee90-0x10000efaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_10000ee90(NSObject *param_1,ulong param_2)

{
  long lVar1;
  bool bVar2;
  long unaff_x20;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  lVar1 = unaff_x20 + 0x40;
  uVar4 = -1L << ((ulong)*(byte *)(unaff_x20 + 0x20) & 0x3f);
  param_2 = param_2 & (uVar4 ^ 0xffffffffffffffff);
  if ((*(ulong *)(lVar1 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) != 0) {
    FUN_10000f128(0,&DAT_10075e840,&PTR__OBJC_CLASS___NSScreen_1007468b0);
    bVar2 = (extension_ObjectiveC)::__C::NSObject::___infix
                      (*(NSObject **)(*(long *)(unaff_x20 + 0x30) + param_2 * 8),param_1);
    if (bVar2) {
      uVar3 = 1;
      goto LAB_10000ef90;
    }
    uVar4 = ~uVar4;
    param_2 = param_2 + 1 & uVar4;
    if ((*(ulong *)(lVar1 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) != 0) {
      do {
        bVar2 = (extension_ObjectiveC)::__C::NSObject::___infix
                          (*(NSObject **)(*(long *)(unaff_x20 + 0x30) + param_2 * 8),param_1);
        uVar3 = (ulong)bVar2;
        if (bVar2) break;
        param_2 = param_2 + 1 & uVar4;
      } while ((*(ulong *)(lVar1 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) != 0
              );
      goto LAB_10000ef90;
    }
  }
  uVar3 = 0;
LAB_10000ef90:
  auVar5._8_8_ = uVar3;
  auVar5._0_8_ = param_2;
  return auVar5;
}

