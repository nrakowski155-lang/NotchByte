// rea decompile_all
// name: thunk_FUN_100497028
// address: 0x100497024
// body: available
// range: 0x100497024-0x100497027 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * thunk_FUN_100497028(long param_1,Hasher param_2)

{
  byte bVar1;
  code *pcVar2;
  _SetStorage *this;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined *capacity;
  Hasher HVar10;
  undefined *puVar11;
  
  capacity = *(undefined **)(param_1 + 0x10);
  puVar3 = PTR___swiftEmptySetSingleton_1007028f8;
  if (capacity != (undefined *)0x0) {
    this = (_SetStorage *)&DAT_1007794a8;
    FUN_1001be828();
    puVar3 = capacity;
    Swift::_SetStorage::_allocate(this,(__int64)capacity);
    puVar11 = (undefined *)0x0;
    do {
      bVar1 = puVar11[param_1 + 0x20];
      HVar10.unknown = (undefined *)(ulong)bVar1;
      Swift::Hasher::init(*(__int64 *)(puVar3 + 0x28));
      Swift::Hasher::_combine((__uint64)HVar10.unknown,param_2);
      uVar4 = Swift::Hasher::_finalize(HVar10);
      uVar9 = -1L << ((ulong)(byte)puVar3[0x20] & 0x3f);
      uVar4 = uVar4 & (uVar9 ^ 0xffffffffffffffff);
      uVar6 = uVar4 >> 6;
      uVar7 = *(ulong *)(puVar3 + uVar6 * 8 + 0x38);
      uVar8 = 1L << (uVar4 & 0x3f);
      lVar5 = *(long *)(puVar3 + 0x30);
      if ((uVar8 & uVar7) == 0) {
LAB_100497118:
        *(ulong *)(puVar3 + uVar6 * 8 + 0x38) = uVar8 | uVar7;
        *(byte *)(lVar5 + uVar4) = bVar1;
        if (SCARRY8(*(long *)(puVar3 + 0x10),1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100497168);
          (*pcVar2)();
        }
        *(long *)(puVar3 + 0x10) = *(long *)(puVar3 + 0x10) + 1;
      }
      else if (bVar1 != *(byte *)(lVar5 + uVar4)) {
        do {
          uVar4 = uVar4 + 1 & ~uVar9;
          uVar6 = uVar4 >> 6;
          uVar7 = *(ulong *)(puVar3 + uVar6 * 8 + 0x38);
          uVar8 = 1L << (uVar4 & 0x3f);
          if ((uVar7 & uVar8) == 0) goto LAB_100497118;
        } while (bVar1 != *(byte *)(lVar5 + uVar4));
      }
      puVar11 = puVar11 + 1;
    } while (puVar11 != capacity);
  }
  return puVar3;
}

