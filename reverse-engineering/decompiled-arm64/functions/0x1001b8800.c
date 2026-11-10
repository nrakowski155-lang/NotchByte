// rea decompile_all
// name: FUN_1001b8800
// address: 0x1001b8800
// body: available
// range: 0x1001b8800-0x1001b88df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1001b8800(long param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  code *pcVar5;
  _DictionaryStorage *this;
  undefined *puVar6;
  ulong uVar7;
  undefined *capacity;
  ulong uVar8;
  undefined8 *puVar9;
  
  capacity = *(undefined **)(param_1 + 0x10);
  puVar6 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  if (capacity != (undefined *)0x0) {
    this = (_DictionaryStorage *)&DAT_10076c098;
    FUN_1000025c4();
    puVar6 = capacity;
    Swift::_DictionaryStorage::_allocate(this,(__int64)capacity);
    puVar9 = (undefined8 *)(param_1 + 0x30);
    do {
      bVar4 = *(byte *)(puVar9 + -2);
      uVar8 = (ulong)bVar4;
      uVar2 = puVar9[-1];
      uVar3 = *puVar9;
      _swift_bridgeObjectRetain(uVar3);
      FUN_10000e860();
      if ((param_2 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1001b88dc);
        (*pcVar5)();
      }
      uVar7 = uVar8 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)(puVar6 + uVar7 + 0x40) = *(ulong *)(puVar6 + uVar7 + 0x40) | 1L << (uVar8 & 0x3f);
      *(byte *)(*(long *)(puVar6 + 0x30) + uVar8) = bVar4;
      puVar1 = (undefined8 *)(*(long *)(puVar6 + 0x38) + uVar8 * 0x10);
      *puVar1 = uVar2;
      puVar1[1] = uVar3;
      if (SCARRY8(*(long *)(puVar6 + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1001b88e0);
        (*pcVar5)();
      }
      *(long *)(puVar6 + 0x10) = *(long *)(puVar6 + 0x10) + 1;
      puVar9 = puVar9 + 3;
      capacity = capacity + -1;
    } while (capacity != (undefined *)0x0);
  }
  return puVar6;
}

