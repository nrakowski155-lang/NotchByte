// rea decompile_all
// name: FUN_100377ca8
// address: 0x100377ca8
// body: available
// range: 0x100377ca8-0x100377e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_100377ca8(long param_1)

{
  ulong uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  String SVar5;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 local_f0;
  undefined *local_e0;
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
  undefined1 local_80;
  undefined *local_70;
  
  lVar3 = *(long *)(param_1 + 0x10);
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar3 != 0) {
    local_70 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_100335f80(0,lVar3,0);
    puVar4 = (undefined8 *)(param_1 + 0x20);
    do {
      puVar2 = local_70;
      uStack_118 = puVar4[7];
      uStack_120 = puVar4[6];
      uStack_98 = puVar4[9];
      local_a0 = puVar4[8];
      uStack_108 = puVar4[9];
      local_110 = puVar4[8];
      uStack_88 = puVar4[0xb];
      uStack_90 = puVar4[10];
      uStack_d8 = puVar4[1];
      local_e0 = (undefined *)*puVar4;
      uStack_c8 = puVar4[3];
      uStack_d0 = puVar4[2];
      uStack_b8 = puVar4[5];
      local_c0 = puVar4[4];
      uStack_a8 = puVar4[7];
      uStack_b0 = puVar4[6];
      uStack_148 = puVar4[1];
      local_150 = *puVar4;
      uStack_138 = puVar4[3];
      uStack_140 = puVar4[2];
      uStack_128 = puVar4[5];
      local_130 = puVar4[4];
      uStack_f8 = puVar4[0xb];
      uStack_100 = puVar4[10];
      local_80 = *(undefined1 *)(puVar4 + 0xc);
      local_f0 = *(undefined1 *)(puVar4 + 0xc);
      FUN_100341718(&local_e0,FUN_1003415a4,FUN_1003415b4);
      SVar5 = Swift::String::_init(&local_150,&DAT_100732050);
      uVar1 = *(ulong *)(puVar2 + 0x10);
      local_70 = puVar2;
      if (*(ulong *)(puVar2 + 0x18) >> 1 <= uVar1) {
        FUN_100335f80(1 < *(ulong *)(puVar2 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(local_70 + 0x10) = uVar1 + 1;
      *(String *)(local_70 + uVar1 * 0x10 + 0x20) = SVar5;
      puVar4 = puVar4 + 0xd;
      lVar3 = lVar3 + -1;
      puVar2 = local_70;
    } while (lVar3 != 0);
  }
  local_e0 = puVar2;
  FUN_1001be828(&DAT_100773e58);
  FUN_1001d7668(&DAT_100773e60,&DAT_100773e58,
                PTR_Swift__Swift__Array<undefined>_>Swift__BidirectionalCollection_100701700);
  SVar5.bridgeObject = (void *)0xe200000000000000;
  SVar5.str = (char *)0x202c;
  SVar5 = (extension_Swift)::Swift::BidirectionalCollection::_joined(SVar5);
  _swift_bridgeObjectRelease(puVar2);
  return SVar5;
}

