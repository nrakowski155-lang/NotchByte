// rea decompile_all
// name: FUN_100179664
// address: 0x100179664
// body: available
// range: 0x100179664-0x10017978b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100179664(long param_1,ContiguousArray param_2)

{
  undefined8 uVar1;
  URL UVar2;
  undefined *puVar3;
  ContiguousArray CVar4;
  long extraout_x8;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  ContiguousArray CVar8;
  long lVar9;
  code *pcVar10;
  undefined8 local_70;
  undefined *local_68;
  
  UVar2 = Foundation::URL::typeMetadataAccessor();
  lVar7 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  puVar5 = (undefined *)((long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  lVar6 = *(long *)(param_1 + 0x10);
  local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar6 != 0) {
    Swift::ContiguousArray::_reserveCapacity(lVar6,param_2);
    param_1 = param_1 + ((ulong)*(byte *)(lVar7 + 0x50) + 0x20 &
                        ((ulong)*(byte *)(lVar7 + 0x50) ^ 0xffffffffffffffff));
    lVar9 = *(long *)(lVar7 + 0x48);
    pcVar10 = *(code **)(lVar7 + 0x10);
    do {
      (*pcVar10)(puVar5,param_1,UVar2.unknown);
      puVar3 = &DAT_100765bf8;
      FUN_1000025c4(&DAT_100765bf8);
      CVar8.unknown = (undefined *)&local_70;
      CVar4.unknown = puVar5;
      _swift_dynamicCast(CVar8.unknown,puVar5,UVar2.unknown,puVar3,7);
      uVar1 = local_70;
      Swift::ContiguousArray::__makeUniqueAndReserveCapacityIfNotUnique(CVar8);
                    /* WARNING: Load size is inaccurate */
      CVar8.unknown = local_68[0x10];
      Swift::ContiguousArray::__reserveCapacityAssumingUniqueBuffer((__int64)CVar8.unknown,CVar4);
      Swift::ContiguousArray::__appendElementAssumeUniqueAndCapacity(CVar8.unknown,uVar1);
      Swift::ContiguousArray::__endMutation(CVar8);
      param_1 = param_1 + lVar9;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  return local_68;
}

