// rea decompile_all
// name: FUN_100575b18
// address: 0x100575b18
// body: available
// range: 0x100575b18-0x100575d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100575b18(ulong param_1,NSObject *param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  NSObject *pNVar4;
  code *pcVar5;
  ulong uVar6;
  undefined *puVar7;
  ulong uVar8;
  ulong *unaff_x20;
  ulong local_70;
  NSObject *pNStack_68;
  undefined8 local_60;
  undefined1 local_58;
  
  puVar2 = &DAT_10067fda0;
  _swift_getKeyPath();
  puVar3 = &DAT_10067fdc8;
  _swift_getKeyPath(&DAT_10067fdc8);
  puVar7 = puVar2;
  Combine::Published::_get_subscript(&local_70);
  _swift_release(puVar2);
  _swift_release(puVar3);
  if (*(long *)(local_70 + 0x10) != 0) {
    _swift_bridgeObjectRetain(local_70);
    uVar6 = param_1;
    FUN_10053d1e4();
    if (((ulong)puVar7 & 1) != 0) {
      pNVar4 = *(NSObject **)(*(long *)(local_70 + 0x38) + uVar6 * 8);
      _swift_bridgeObjectRelease_n(local_70,2);
      FUN_1005472d0(0);
      bVar1 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar4,param_2);
      if (bVar1) {
        return;
      }
      goto LAB_100575c24;
    }
    _swift_bridgeObjectRelease(local_70);
  }
  _swift_bridgeObjectRelease(local_70);
LAB_100575c24:
  local_70 = param_1 & 0xff;
  local_60 = 0;
  local_58 = 0x60;
  pNStack_68 = param_2;
  Combine::PassthroughSubject::send
            (*(PassthroughSubject **)
              ((long)unaff_x20 + _TtC11RichTextKit15RichTextContext::actionPublisher),&local_70);
  puVar2 = &DAT_10067fda0;
  _swift_getKeyPath(&DAT_10067fda0);
  puVar3 = &DAT_10067fdc8;
  _swift_getKeyPath(&DAT_10067fdc8);
  pcVar5 = (code *)&local_70;
  Combine::Published::_modify_subscript();
  uVar6 = *unaff_x20;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar8 = *unaff_x20;
  FUN_10054712c();
  if ((uVar6 & 1) == 0) {
    FUN_100546ef4();
  }
  else {
    *(NSObject **)(*(long *)(uVar8 + 0x38) + param_1 * 8) = param_2;
  }
  *unaff_x20 = uVar8;
  (*pcVar5)(&local_70,0);
  _swift_release(puVar2);
  _swift_release(puVar3);
  return;
}

