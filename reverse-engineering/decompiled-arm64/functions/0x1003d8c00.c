// rea decompile_all
// name: FUN_1003d8c00
// address: 0x1003d8c00
// body: available
// range: 0x1003d8c00-0x1003d8d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003d8c00(undefined *param_1,code *param_2)

{
  undefined8 *puVar1;
  Hasher HVar2;
  __int64 _Var3;
  Hasher HVar4;
  long unaff_x20;
  undefined *puVar5;
  long lVar6;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined2 local_100;
  undefined1 auStack_f8 [72];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined2 local_70;
  
  HVar4.unknown = param_2;
  Swift::Hasher::init(*(__int64 *)(unaff_x20 + 0x28));
  puVar5 = *(undefined **)(param_1 + 0x10);
  HVar2.unknown = puVar5;
  Swift::Hasher::_combine((__uint64)puVar5,HVar4);
  if (puVar5 != (undefined *)0x0) {
    _swift_bridgeObjectRetain(param_1);
    lVar6 = 0x20;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar1 = (undefined8 *)(param_1 + lVar6);
      uStack_118 = puVar1[5];
      local_120 = puVar1[4];
      uStack_108 = puVar1[7];
      uStack_110 = puVar1[6];
      local_100 = *(undefined2 *)(puVar1 + 8);
      uStack_138 = puVar1[1];
      local_140 = *puVar1;
      uStack_128 = puVar1[3];
      uStack_130 = puVar1[2];
      local_b0 = local_140;
      uStack_a8 = uStack_138;
      uStack_a0 = uStack_130;
      uStack_98 = uStack_128;
      local_90 = local_120;
      uStack_88 = uStack_118;
      uStack_80 = uStack_110;
      uStack_78 = uStack_108;
      local_70 = local_100;
      FUN_10033c8e8(&local_140,FUN_10033b85c);
      FUN_10033ab00(auStack_f8);
      FUN_10033c8e8(&local_140,FUN_10033b8f4);
      if (puVar5 == (undefined *)0x0) break;
      lVar6 = lVar6 + 0x48;
    }
    HVar2.unknown = param_1;
    _swift_bridgeObjectRelease();
  }
  _Var3 = Swift::Hasher::_finalize(HVar2);
  (*param_2)(param_1,_Var3);
  return;
}

