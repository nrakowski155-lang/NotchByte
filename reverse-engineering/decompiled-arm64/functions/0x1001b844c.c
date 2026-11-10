// rea decompile_all
// name: FUN_1001b844c
// address: 0x1001b844c
// body: available
// range: 0x1001b844c-0x1001b85af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1001b844c(long param_1)

{
  int iVar1;
  code *pcVar2;
  undefined *puVar3;
  _DictionaryStorage *this;
  undefined *puVar4;
  undefined1 *puVar5;
  Date DVar6;
  undefined1 *puVar7;
  long extraout_x8;
  ulong uVar8;
  undefined1 *puVar9;
  undefined *capacity;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  
  puVar3 = &DAT_10076bfe8;
  FUN_1000025c4();
  lVar11 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  puVar9 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  capacity = *(undefined **)(param_1 + 0x10);
  puVar4 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  if (capacity != (undefined *)0x0) {
    this = (_DictionaryStorage *)&DAT_10076a438;
    FUN_1000025c4();
    puVar4 = capacity;
    Swift::_DictionaryStorage::_allocate(this,(__int64)capacity);
    iVar1 = *(int *)(puVar3 + 0x30);
    param_1 = param_1 + ((ulong)*(byte *)(lVar11 + 0x50) + 0x20 &
                        ((ulong)*(byte *)(lVar11 + 0x50) ^ 0xffffffffffffffff));
    lVar11 = *(long *)(lVar11 + 0x48);
    do {
      puVar7 = puVar9;
      FUN_100009848(param_1,puVar9,&DAT_10076bfe8);
      uVar10 = *(undefined8 *)(puVar9 + iVar1);
      puVar5 = puVar9;
      FUN_10000e7f4();
      if (((ulong)puVar7 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1001b85ac);
        (*pcVar2)();
      }
      uVar8 = (ulong)puVar5 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)(puVar4 + uVar8 + 0x40) =
           *(ulong *)(puVar4 + uVar8 + 0x40) | 1L << ((ulong)puVar5 & 0x3f);
      lVar12 = *(long *)(puVar4 + 0x30);
      DVar6 = Foundation::Date::typeMetadataAccessor();
      (**(code **)(*(long *)(DVar6.unknown + -8) + 0x20))
                (lVar12 + *(long *)(*(long *)(DVar6.unknown + -8) + 0x48) * (long)puVar5,puVar9,
                 DVar6.unknown);
      *(undefined8 *)(*(long *)(puVar4 + 0x38) + (long)puVar5 * 8) = uVar10;
      if (SCARRY8(*(long *)(puVar4 + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1001b85b0);
        (*pcVar2)();
      }
      *(long *)(puVar4 + 0x10) = *(long *)(puVar4 + 0x10) + 1;
      param_1 = param_1 + lVar11;
      capacity = capacity + -1;
    } while (capacity != (undefined *)0x0);
  }
  return puVar4;
}

