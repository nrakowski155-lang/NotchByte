// rea decompile_all
// name: FUN_100373a90
// address: 0x100373a90
// body: available
// range: 0x100373a90-0x100373b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100373a90(__int64 param_1,Hasher param_2)

{
  undefined8 *puVar1;
  Hasher HVar2;
  undefined *puVar3;
  undefined8 *unaff_x20;
  undefined *puVar4;
  long lVar5;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined2 local_f0;
  undefined1 auStack_e8 [72];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined2 local_60;
  
  puVar3 = (undefined *)*unaff_x20;
  Swift::Hasher::init(param_1);
  puVar4 = *(undefined **)(puVar3 + 0x10);
  HVar2.unknown = puVar4;
  Swift::Hasher::_combine((__uint64)puVar4,param_2);
  if (puVar4 != (undefined *)0x0) {
    _swift_bridgeObjectRetain(puVar3);
    lVar5 = 0x20;
    while( true ) {
      puVar4 = puVar4 + -1;
      puVar1 = (undefined8 *)(puVar3 + lVar5);
      uStack_128 = puVar1[1];
      local_130 = *puVar1;
      uStack_118 = puVar1[3];
      local_120 = puVar1[2];
      uStack_108 = puVar1[5];
      local_110 = puVar1[4];
      uStack_f8 = puVar1[7];
      uStack_100 = puVar1[6];
      local_f0 = *(undefined2 *)(puVar1 + 8);
      uStack_78 = puVar1[5];
      local_80 = puVar1[4];
      uStack_68 = puVar1[7];
      uStack_70 = puVar1[6];
      local_60 = *(undefined2 *)(puVar1 + 8);
      uStack_98 = puVar1[1];
      local_a0 = *puVar1;
      uStack_88 = puVar1[3];
      uStack_90 = puVar1[2];
      FUN_10033c8e8(&local_130,FUN_10033b85c);
      FUN_10033ab00(auStack_e8);
      FUN_10033c8e8(&local_130,FUN_10033b8f4);
      if (puVar4 == (undefined *)0x0) break;
      lVar5 = lVar5 + 0x48;
    }
    _swift_bridgeObjectRelease();
    HVar2.unknown = puVar3;
  }
  Swift::Hasher::_finalize(HVar2);
  return;
}

