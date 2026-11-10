// rea decompile_all
// name: FUN_10017978c
// address: 0x10017978c
// body: available
// range: 0x10017978c-0x10017987f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10017978c(long param_1,ContiguousArray param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  ContiguousArray CVar4;
  long lVar5;
  ContiguousArray CVar6;
  undefined8 *puVar7;
  undefined *local_68;
  undefined8 local_60;
  undefined *local_58;
  
  lVar5 = *(long *)(param_1 + 0x10);
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar5 != 0) {
    Swift::ContiguousArray::_reserveCapacity(lVar5,param_2);
    uVar2 = 0;
    FUN_1000de66c(0);
    puVar7 = (undefined8 *)(param_1 + 0x20);
    do {
      CVar6.unknown = (undefined *)*puVar7;
      local_68 = CVar6.unknown;
      _swift_retain_n(CVar6.unknown,2);
      puVar3 = &DAT_10076ac98;
      FUN_1000025c4(&DAT_10076ac98);
      CVar4.unknown = (undefined *)&local_68;
      _swift_dynamicCast(&local_60,CVar4.unknown,puVar3,uVar2,7);
      uVar1 = local_60;
      _swift_release();
      Swift::ContiguousArray::__makeUniqueAndReserveCapacityIfNotUnique(CVar6);
                    /* WARNING: Load size is inaccurate */
      CVar6.unknown = local_58[0x10];
      Swift::ContiguousArray::__reserveCapacityAssumingUniqueBuffer((__int64)CVar6.unknown,CVar4);
      Swift::ContiguousArray::__appendElementAssumeUniqueAndCapacity(CVar6.unknown,uVar1);
      Swift::ContiguousArray::__endMutation(CVar6);
      lVar5 = lVar5 + -1;
      puVar7 = puVar7 + 1;
    } while (lVar5 != 0);
  }
  return local_58;
}

