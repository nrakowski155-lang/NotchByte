// rea decompile_all
// name: FUN_1005756f8
// address: 0x1005756f8
// body: available
// range: 0x1005756f8-0x1005757f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_1005756f8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  NSColor *pNVar3;
  Color CVar4;
  undefined *puVar5;
  long local_48;
  
  puVar1 = &DAT_10067fda0;
  _swift_getKeyPath();
  puVar2 = &DAT_10067fdc8;
  _swift_getKeyPath(&DAT_10067fdc8);
  puVar5 = puVar1;
  Combine::Published::_get_subscript(&local_48,param_4,puVar1,puVar2);
  _swift_release(puVar1);
  _swift_release(puVar2);
  if (*(long *)(local_48 + 0x10) != 0) {
    _swift_bridgeObjectRetain(local_48);
    FUN_10053d1e4();
    if (((ulong)puVar5 & 1) != 0) {
      pNVar3 = *(NSColor **)(*(long *)(local_48 + 0x38) + param_5 * 8);
      _swift_bridgeObjectRelease_n(local_48,2);
      goto LAB_1005757d8;
    }
    _swift_bridgeObjectRelease(local_48);
  }
  _swift_bridgeObjectRelease(local_48);
  pNVar3 = (NSColor *)NSColor::clearColor((ID)&_OBJC_CLASS___NSColor,"clearColor");
LAB_1005757d8:
  CVar4 = SwiftUI::Color::init(pNVar3);
  *param_1 = CVar4.unknown;
  return;
}

