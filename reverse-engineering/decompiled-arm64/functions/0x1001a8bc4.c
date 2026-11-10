// rea decompile_all
// name: FUN_1001a8bc4
// address: 0x1001a8bc4
// body: available
// range: 0x1001a8bc4-0x1001a8d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1001a8bc4(void)

{
  undefined *puVar1;
  int iVar2;
  ID IVar3;
  Dictionary<undefined,undefined> DVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long local_38;
  
  iVar2 = (int)&local_60;
  IVar3 = NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle,"mainBundle");
  IVar3 = NSBundle::infoDictionary(IVar3,"infoDictionary");
  puVar1 = PTR___type_metadata_for_Any_1007028c8;
  if (IVar3 == 0) {
    uStack_48 = 0;
    local_50 = 0;
    local_38 = 0;
    uStack_40 = 0;
LAB_1001a8cf0:
    FUN_10000e5e4(&local_50);
  }
  else {
    DVar4 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
    if (*(long *)(DVar4.unknown + 0x10) == 0) {
LAB_1001a8ce0:
      uStack_48 = 0;
      local_50 = 0;
      local_38 = 0;
      uStack_40 = 0;
      _swift_bridgeObjectRelease(DVar4.unknown);
      goto LAB_1001a8cf0;
    }
    _swift_bridgeObjectRetain(DVar4.unknown);
    uVar6 = 0;
    lVar5 = -0x2fffffffffffffe6;
    FUN_10000e920(0xd00000000000001a);
    if ((uVar6 & 1) == 0) {
      _swift_bridgeObjectRelease(DVar4.unknown);
      goto LAB_1001a8ce0;
    }
    FUN_10000e624(*(long *)(DVar4.unknown + 0x38) + lVar5 * 0x20,&local_50);
    _swift_bridgeObjectRelease_n(DVar4.unknown,2);
    if (local_38 == 0) goto LAB_1001a8cf0;
    _swift_dynamicCast(&local_60,&local_50,puVar1 + 8,PTR___type_metadata_for_Swift_String_100701480
                       ,6);
    if (iVar2 != 0) goto LAB_1001a8d00;
  }
  local_60 = 0;
  uStack_58 = 0xe000000000000000;
LAB_1001a8d00:
  auVar7._8_8_ = uStack_58;
  auVar7._0_8_ = local_60;
  return auVar7;
}

