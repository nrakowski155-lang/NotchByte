// rea decompile_all
// name: FUN_1003a146c
// address: 0x1003a146c
// body: available
// range: 0x1003a146c-0x1003a15b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a146c(__int64 param_1,Hasher param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  byte bVar4;
  Hasher HVar5;
  undefined *puVar6;
  long *unaff_x20;
  undefined *puVar7;
  undefined8 *puVar8;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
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
  
  puVar6 = (undefined *)*unaff_x20;
  lVar2 = unaff_x20[1];
  lVar1 = unaff_x20[2];
  lVar3 = unaff_x20[3];
  bVar4 = *(byte *)(unaff_x20 + 4);
  Swift::Hasher::init(param_1);
  if ((bVar4 & 1) == 0) {
    Swift::Hasher::_combine(0,param_2);
    puVar7 = *(undefined **)(puVar6 + 0x10);
    HVar5.unknown = puVar7;
    Swift::Hasher::_combine((__uint64)puVar7,param_2);
    if (puVar7 != (undefined *)0x0) {
      puVar8 = (undefined8 *)(puVar6 + 0x20);
      _swift_bridgeObjectRetain(puVar6);
      while( true ) {
        puVar7 = puVar7 + -1;
        uStack_138 = puVar8[1];
        local_140 = *puVar8;
        uStack_128 = puVar8[3];
        local_130 = puVar8[2];
        uStack_118 = puVar8[5];
        local_120 = puVar8[4];
        uStack_108 = puVar8[7];
        uStack_110 = puVar8[6];
        local_100 = *(undefined2 *)(puVar8 + 8);
        uStack_88 = puVar8[5];
        local_90 = puVar8[4];
        uStack_78 = puVar8[7];
        uStack_80 = puVar8[6];
        local_70 = *(undefined2 *)(puVar8 + 8);
        uStack_a8 = puVar8[1];
        local_b0 = *puVar8;
        uStack_98 = puVar8[3];
        uStack_a0 = puVar8[2];
        FUN_10033c8e8(&local_140,FUN_10033b85c);
        FUN_10033ab00(auStack_f8);
        FUN_10033c8e8(&local_140,FUN_10033b8f4);
        if (puVar7 == (undefined *)0x0) break;
        puVar8 = puVar8 + 9;
      }
      FUN_1003a2a78(puVar6,lVar2,lVar1,lVar3,0);
      HVar5.unknown = puVar6;
    }
  }
  else {
    Swift::Hasher::_combine(1,param_2);
    HVar5.unknown = auStack_f8;
    FUN_10034dfbc(HVar5.unknown,puVar6,lVar2,lVar1,lVar3);
  }
  Swift::Hasher::_finalize(HVar5);
  return;
}

