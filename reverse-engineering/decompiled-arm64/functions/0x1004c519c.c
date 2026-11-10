// rea decompile_all
// name: FUN_1004c519c
// address: 0x1004c519c
// body: available
// range: 0x1004c519c-0x1004c531b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004c519c(long param_1)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  int iVar3;
  code *pcVar4;
  Component CVar5;
  undefined *puVar6;
  _DictionaryStorage *this;
  undefined *puVar7;
  ulong uVar8;
  undefined7 extraout_var;
  long extraout_x8;
  ulong uVar9;
  ulong uVar10;
  undefined *capacity;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long alStack_70 [2];
  
  puVar6 = &DAT_10077a848;
  FUN_1001be828();
  lVar12 = *(long *)(puVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  uVar10 = (long)alStack_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  capacity = *(undefined **)(param_1 + 0x10);
  puVar7 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  if (capacity != (undefined *)0x0) {
    this = (_DictionaryStorage *)&DAT_10077a858;
    FUN_1001be828();
    puVar7 = capacity;
    Swift::_DictionaryStorage::_allocate(this,(__int64)capacity);
    iVar3 = *(int *)(puVar6 + 0x30);
    param_1 = param_1 + ((ulong)*(byte *)(lVar12 + 0x50) + 0x20 &
                        ((ulong)*(byte *)(lVar12 + 0x50) ^ 0xffffffffffffffff));
    alStack_70[1] = *(long *)(lVar12 + 0x48);
    do {
      uVar9 = uVar10;
      FUN_10023643c(param_1,uVar10,&DAT_10077a848);
      uVar11 = *(undefined8 *)(uVar10 + (long)iVar3);
      uVar2 = *(undefined1 *)((undefined8 *)(uVar10 + (long)iVar3) + 1);
      uVar8 = uVar10;
      FUN_1004ad220();
      if ((uVar9 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004c5318);
        (*pcVar4)();
      }
      uVar9 = uVar8 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)(puVar7 + uVar9 + 0x40) = *(ulong *)(puVar7 + uVar9 + 0x40) | 1L << (uVar8 & 0x3f);
      lVar13 = *(long *)(puVar7 + 0x30);
      CVar5 = Foundation::Calendar::Component::typeMetadataAccessor();
      lVar12 = *(long *)(CONCAT71(extraout_var,CVar5.value) + -8);
      (**(code **)(lVar12 + 0x20))
                (lVar13 + *(long *)(lVar12 + 0x48) * uVar8,uVar10,CONCAT71(extraout_var,CVar5.value)
                );
      puVar1 = (undefined8 *)(*(long *)(puVar7 + 0x38) + uVar8 * 0x10);
      *puVar1 = uVar11;
      *(undefined1 *)(puVar1 + 1) = uVar2;
      if (SCARRY8(*(long *)(puVar7 + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004c531c);
        (*pcVar4)();
      }
      *(long *)(puVar7 + 0x10) = *(long *)(puVar7 + 0x10) + 1;
      param_1 = param_1 + alStack_70[1];
      capacity = capacity + -1;
    } while (capacity != (undefined *)0x0);
  }
  return puVar7;
}

