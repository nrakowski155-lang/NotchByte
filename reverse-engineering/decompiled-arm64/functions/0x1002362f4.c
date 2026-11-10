// rea decompile_all
// name: FUN_1002362f4
// address: 0x1002362f4
// body: available
// range: 0x1002362f4-0x10023643b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1002362f4(long param_1)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  code *pcVar4;
  _DictionaryStorage *this;
  undefined *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined *capacity;
  ulong local_140;
  ulong uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  
  capacity = *(undefined **)(param_1 + 0x10);
  puVar5 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  if (capacity != (undefined *)0x0) {
    this = (_DictionaryStorage *)&DAT_10076f9c0;
    FUN_1001be828();
    puVar5 = capacity;
    Swift::_DictionaryStorage::_allocate(this,(__int64)capacity);
    param_1 = param_1 + 0x20;
    do {
      FUN_10023643c(param_1,&local_140,&DAT_10076f9c8);
      uVar3 = uStack_138;
      uVar2 = local_140;
      uVar6 = local_140;
      uVar7 = uStack_138;
      FUN_10000ea44();
      if ((uVar7 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100236438);
        (*pcVar4)();
      }
      uVar7 = uVar6 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)(puVar5 + uVar7 + 0x40) = *(ulong *)(puVar5 + uVar7 + 0x40) | 1L << (uVar6 & 0x3f);
      puVar1 = (ulong *)(*(long *)(puVar5 + 0x30) + uVar6 * 0x10);
      *puVar1 = uVar2;
      puVar1[1] = uVar3;
      puVar8 = (undefined8 *)(*(long *)(puVar5 + 0x38) + uVar6 * 200);
      puVar8[1] = uStack_128;
      *puVar8 = local_130;
      puVar8[7] = uStack_f8;
      puVar8[6] = local_100;
      puVar8[9] = uStack_e8;
      puVar8[8] = uStack_f0;
      puVar8[3] = uStack_118;
      puVar8[2] = local_120;
      puVar8[5] = uStack_108;
      puVar8[4] = uStack_110;
      puVar8[0xf] = uStack_b8;
      puVar8[0xe] = local_c0;
      puVar8[0x11] = uStack_a8;
      puVar8[0x10] = uStack_b0;
      puVar8[0xb] = uStack_d8;
      puVar8[10] = local_e0;
      puVar8[0xd] = uStack_c8;
      puVar8[0xc] = uStack_d0;
      *(undefined1 *)(puVar8 + 0x18) = local_70;
      puVar8[0x15] = uStack_88;
      puVar8[0x14] = uStack_90;
      puVar8[0x17] = uStack_78;
      puVar8[0x16] = local_80;
      puVar8[0x13] = uStack_98;
      puVar8[0x12] = local_a0;
      if (SCARRY8(*(long *)(puVar5 + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10023643c);
        (*pcVar4)();
      }
      *(long *)(puVar5 + 0x10) = *(long *)(puVar5 + 0x10) + 1;
      param_1 = param_1 + 0xd8;
      capacity = capacity + -1;
    } while (capacity != (undefined *)0x0);
  }
  return puVar5;
}

