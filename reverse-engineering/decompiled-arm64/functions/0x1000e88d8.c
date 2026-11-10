// rea decompile_all
// name: FUN_1000e88d8
// address: 0x1000e88d8
// body: available
// range: 0x1000e88d8-0x1000e89db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1000e88d8(code *param_1,ContiguousArray param_2,long param_3)

{
  undefined *puVar1;
  code *pcVar2;
  URL UVar3;
  undefined *puVar4;
  ulong uVar5;
  long unaff_x21;
  long lVar6;
  undefined *puVar7;
  ContiguousArray CVar8;
  long lVar9;
  undefined *local_68;
  
  puVar1 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar6 = *(long *)(param_3 + 0x10);
  if (lVar6 != 0) {
    Swift::ContiguousArray::_reserveCapacity(lVar6,param_2);
    UVar3 = Foundation::URL::typeMetadataAccessor();
    uVar5 = (ulong)*(byte *)(*(long *)(UVar3.unknown + -8) + 0x50);
    puVar7 = (undefined *)(param_3 + (uVar5 + 0x20 & (uVar5 ^ 0xffffffffffffffff)));
    lVar9 = *(long *)(*(long *)(UVar3.unknown + -8) + 0x48);
    do {
      CVar8.unknown = puVar7;
      (*param_1)(&local_68);
      puVar4 = local_68;
      if (unaff_x21 != 0) {
        _swift_release(puVar1);
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1000e89dc);
        (*pcVar2)();
      }
      Swift::ContiguousArray::__makeUniqueAndReserveCapacityIfNotUnique(CVar8);
                    /* WARNING: Load size is inaccurate */
      CVar8.unknown = puVar1[0x10];
      Swift::ContiguousArray::__reserveCapacityAssumingUniqueBuffer((__int64)CVar8.unknown,param_2);
      Swift::ContiguousArray::__appendElementAssumeUniqueAndCapacity();
      Swift::ContiguousArray::__endMutation(CVar8);
      puVar7 = puVar7 + lVar9;
      lVar6 = lVar6 + -1;
      param_2.unknown = puVar4;
    } while (lVar6 != 0);
  }
  return puVar1;
}

