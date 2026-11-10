// rea decompile_all
// name: FUN_1000e9604
// address: 0x1000e9604
// body: available
// range: 0x1000e9604-0x1000e970b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1000e9604(long param_1,ContiguousArray param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  ContiguousArray CVar3;
  long lVar4;
  ContiguousArray CVar5;
  undefined8 local_80;
  undefined1 auStack_78 [32];
  undefined *local_58;
  
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar4 = *(__int64 *)(param_1 + 0x10);
  Swift::ContiguousArray::_reserveCapacity(lVar4,param_2);
  puVar1 = PTR___type_metadata_for_Any_1007028c8;
  while( true ) {
    if (lVar4 == 0) {
      return local_58;
    }
    param_1 = param_1 + 0x20;
    FUN_10000e624(param_1,auStack_78);
    uVar2 = 0;
    FUN_10000f128(0,&DAT_100765c08,&PTR__OBJC_CLASS___NSFilePromiseReceiver_1007469b0);
    CVar3.unknown = auStack_78;
    CVar5.unknown = (undefined *)&local_80;
    _swift_dynamicCast(&local_80,CVar3.unknown,puVar1 + 8,uVar2,6);
    uVar2 = local_80;
    if ((int)CVar5.unknown == 0) break;
    Swift::ContiguousArray::__makeUniqueAndReserveCapacityIfNotUnique(CVar5);
                    /* WARNING: Load size is inaccurate */
    CVar5.unknown = local_58[0x10];
    Swift::ContiguousArray::__reserveCapacityAssumingUniqueBuffer((__int64)CVar5.unknown,CVar3);
    Swift::ContiguousArray::__appendElementAssumeUniqueAndCapacity(CVar5.unknown,uVar2);
    Swift::ContiguousArray::__endMutation(CVar5);
    lVar4 = lVar4 + -1;
  }
  _swift_release(local_58);
  return (undefined *)0x0;
}

