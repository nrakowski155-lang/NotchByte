// rea decompile_all
// name: FUN_1000e9ef8
// address: 0x1000e9ef8
// body: available
// range: 0x1000e9ef8-0x1000ea0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000e9ef8(ID param_1)

{
  URL UVar1;
  ID IVar2;
  URL UVar3;
  NSURL *pNVar4;
  NSArray *pNVar5;
  long extraout_x8;
  code *pcVar6;
  long unaff_x20;
  long lVar7;
  long lVar8;
  undefined1 auStack_90 [8];
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  long local_68;
  
  UVar1 = Foundation::URL::typeMetadataAccessor();
  local_68 = *(long *)(UVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_68 + 0x40));
  IVar2 = _objc_msgSend(param_1,"draggingPasteboard");
  _objc_msgSend(IVar2,"clearContents");
  local_88 = *(long *)(unaff_x20 + DAT_100765ac0);
  lVar7 = *(long *)(local_88 + 0x10);
  if (lVar7 != 0) {
    lVar8 = local_88 +
            ((ulong)*(byte *)(local_68 + 0x50) + 0x20 &
            ((ulong)*(byte *)(local_68 + 0x50) ^ 0xffffffffffffffff));
    local_70 = *(long *)(local_68 + 0x48);
    pcVar6 = *(code **)(local_68 + 0x10);
    _swift_bridgeObjectRetain();
    uStack_78 = 3;
    local_80 = 1;
    do {
      (*pcVar6)(auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),lVar8,UVar1.unknown);
      IVar2 = _objc_msgSend(param_1,"draggingPasteboard");
      UVar3.unknown = &DAT_100765bf0;
      FUN_1000025c4();
      _swift_allocObject();
      *(undefined8 *)(UVar3.unknown + 0x18) = uStack_78;
      *(undefined8 *)(UVar3.unknown + 0x10) = local_80;
      pNVar4 = Foundation::URL::_bridgeToObjectiveC(UVar3);
      *(NSURL **)(UVar3.unknown + 0x20) = pNVar4;
      FUN_1000025c4(&DAT_100765bf8);
      pNVar5 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(UVar3.unknown);
      _objc_msgSend(IVar2,"writeObjects:",pNVar5);
      (**(code **)(local_68 + 8))
                (auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),UVar1.unknown);
      lVar8 = lVar8 + local_70;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    _swift_bridgeObjectRelease(local_88);
  }
  return;
}

