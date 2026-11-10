// rea decompile_all
// name: FUN_1005922b0
// address: 0x1005922b0
// body: available
// range: 0x1005922b0-0x1005924db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8 FUN_1005922b0(long param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  Dictionary<undefined,undefined> DVar7;
  ID unaff_x20;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long local_58;
  undefined8 local_48;
  
  FUN_100591c78();
  puVar2 = PTR___type_metadata_for_Any_1007028c8;
  puVar1 = PTR__NSFontAttributeName_1006fdfa0;
  if (*(long *)(param_1 + 0x10) == 0) {
LAB_100592380:
    local_58 = 0;
    uStack_60 = 0;
    uStack_68 = 0;
    local_70 = 0;
    _swift_bridgeObjectRelease(param_1);
LAB_100592388:
    FUN_10024dacc(&local_70,&DAT_1007805c0);
  }
  else {
    lVar3 = *(long *)PTR__NSFontAttributeName_1006fdfa0;
    thunk_FUN_10000e988(lVar3);
    if ((param_2 & 1) == 0) goto LAB_100592380;
    FUN_10000e624(*(long *)(param_1 + 0x38) + lVar3 * 0x20,&local_70);
    _swift_bridgeObjectRelease(param_1);
    if (local_58 == 0) goto LAB_100592388;
    uVar4 = 0;
    FUN_10000f128(0,&DAT_100780b78,&PTR__OBJC_CLASS___NSFont_100746980);
    puVar5 = &local_48;
    _swift_dynamicCast(puVar5,&local_70,puVar2 + 8,uVar4,6);
    if (((ulong)puVar5 & 1) != 0) {
      return local_48;
    }
  }
  lVar3 = *(long *)puVar1;
  _objc_msgSend(unaff_x20,"typingAttributes");
  uVar6 = 0;
  FUN_100527cbc();
  FUN_100002a04(&DAT_10077fd08,FUN_100527cbc,&TargetProtocolConformanceDescriptor_10067c8d4);
  DVar7 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
  if (*(long *)(DVar7.unknown + 0x10) != 0) {
    _swift_bridgeObjectRetain(DVar7.unknown);
    thunk_FUN_10000e988(lVar3);
    if ((uVar6 & 1) != 0) {
      FUN_10000e624(*(long *)(DVar7.unknown + 0x38) + lVar3 * 0x20,&local_70);
      _swift_bridgeObjectRelease(DVar7.unknown);
      goto LAB_100592460;
    }
    _swift_bridgeObjectRelease(DVar7.unknown);
  }
  uStack_68 = 0;
  local_70 = 0;
  local_58 = 0;
  uStack_60 = 0;
LAB_100592460:
  _swift_bridgeObjectRelease(DVar7.unknown);
  if (local_58 == 0) {
    FUN_10024dacc(&local_70,&DAT_1007805c0);
    local_48 = 0;
  }
  else {
    uVar4 = 0;
    FUN_10000f128(0,&DAT_100780b78,&PTR__OBJC_CLASS___NSFont_100746980);
    puVar5 = &local_48;
    _swift_dynamicCast(puVar5,&local_70,puVar2 + 8,uVar4,6);
    if ((int)puVar5 == 0) {
      local_48 = 0;
    }
  }
  return local_48;
}

