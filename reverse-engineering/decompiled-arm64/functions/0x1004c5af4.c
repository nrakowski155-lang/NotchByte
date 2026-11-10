// rea decompile_all
// name: FUN_1004c5af4
// address: 0x1004c5af4
// body: available
// range: 0x1004c5af4-0x1004c5c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004c5af4(long param_1)

{
  int iVar1;
  code *pcVar2;
  Component CVar3;
  undefined *puVar4;
  _DictionaryStorage *this;
  undefined *puVar5;
  undefined1 *puVar6;
  undefined7 extraout_var;
  undefined1 *puVar7;
  long extraout_x8;
  ulong uVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined *capacity;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  
  puVar4 = &DAT_10077a8d8;
  FUN_1001be828();
  lVar12 = *(long *)(puVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  puVar10 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  capacity = *(undefined **)(param_1 + 0x10);
  puVar5 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  if (capacity != (undefined *)0x0) {
    this = (_DictionaryStorage *)&DAT_10077a7d8;
    FUN_1001be828();
    puVar5 = capacity;
    Swift::_DictionaryStorage::_allocate(this,(__int64)capacity);
    iVar1 = *(int *)(puVar4 + 0x30);
    param_1 = param_1 + ((ulong)*(byte *)(lVar12 + 0x50) + 0x20 &
                        ((ulong)*(byte *)(lVar12 + 0x50) ^ 0xffffffffffffffff));
    lVar12 = *(long *)(lVar12 + 0x48);
    do {
      puVar7 = puVar10;
      FUN_10023643c(param_1,puVar10,&DAT_10077a8d8);
      uVar11 = *(undefined8 *)(puVar10 + iVar1);
      puVar6 = puVar10;
      FUN_1004ad220();
      if (((ulong)puVar7 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c5c54);
        (*pcVar2)();
      }
      uVar8 = (ulong)puVar6 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)(puVar5 + uVar8 + 0x40) =
           *(ulong *)(puVar5 + uVar8 + 0x40) | 1L << ((ulong)puVar6 & 0x3f);
      lVar13 = *(long *)(puVar5 + 0x30);
      CVar3 = Foundation::Calendar::Component::typeMetadataAccessor();
      lVar9 = *(long *)(CONCAT71(extraout_var,CVar3.value) + -8);
      (**(code **)(lVar9 + 0x20))
                (lVar13 + *(long *)(lVar9 + 0x48) * (long)puVar6,puVar10,
                 CONCAT71(extraout_var,CVar3.value));
      *(undefined8 *)(*(long *)(puVar5 + 0x38) + (long)puVar6 * 8) = uVar11;
      if (SCARRY8(*(long *)(puVar5 + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c5c58);
        (*pcVar2)();
      }
      *(long *)(puVar5 + 0x10) = *(long *)(puVar5 + 0x10) + 1;
      param_1 = param_1 + lVar12;
      capacity = capacity + -1;
    } while (capacity != (undefined *)0x0);
  }
  return puVar5;
}

