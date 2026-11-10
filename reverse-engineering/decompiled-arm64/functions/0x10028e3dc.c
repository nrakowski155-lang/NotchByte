// rea decompile_all
// name: FUN_10028e3dc
// address: 0x10028e3dc
// body: available
// range: 0x10028e3dc-0x10028e527 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_10028e3dc(undefined8 param_1,ulong param_2)

{
  long lVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long unaff_x20;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  lVar1 = unaff_x20 + 0x40;
  uVar7 = -1L << ((ulong)*(byte *)(unaff_x20 + 0x20) & 0x3f);
  param_2 = param_2 & (uVar7 ^ 0xffffffffffffffff);
  if ((*(ulong *)(lVar1 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) != 0) {
    uVar3 = 0;
    FUN_10027a3d4(0);
    uVar5 = *(undefined8 *)(*(long *)(unaff_x20 + 0x30) + param_2 * 8);
    puVar4 = &DAT_100771a78;
    FUN_100002a04(&DAT_100771a78,FUN_10027a3d4,&TargetProtocolConformanceDescriptor_10062ecb4);
    bVar2 = (extension_CoreFoundation)::CoreFoundation::_CFObject::___infix
                      (uVar5,param_1,uVar3,puVar4);
    if (bVar2) {
      uVar6 = 1;
      goto LAB_10028e504;
    }
    uVar7 = ~uVar7;
    param_2 = param_2 + 1 & uVar7;
    if ((*(ulong *)(lVar1 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) != 0) {
      do {
        bVar2 = (extension_CoreFoundation)::CoreFoundation::_CFObject::___infix
                          (*(undefined8 *)(*(long *)(unaff_x20 + 0x30) + param_2 * 8),param_1,uVar3,
                           puVar4);
        uVar6 = (ulong)bVar2;
        if (bVar2) break;
        param_2 = param_2 + 1 & uVar7;
      } while ((*(ulong *)(lVar1 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) != 0
              );
      goto LAB_10028e504;
    }
  }
  uVar6 = 0;
LAB_10028e504:
  auVar8._8_8_ = uVar6;
  auVar8._0_8_ = param_2;
  return auVar8;
}

