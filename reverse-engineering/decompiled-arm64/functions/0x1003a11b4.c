// rea decompile_all
// name: FUN_1003a11b4
// address: 0x1003a11b4
// body: available
// range: 0x1003a11b4-0x1003a12f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a11b4(undefined8 param_1,Hasher param_2)

{
  long lVar1;
  long lVar2;
  Hasher HVar3;
  long lVar4;
  long *unaff_x20;
  long lVar5;
  undefined *puVar6;
  undefined8 *puVar7;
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
  
  lVar5 = *unaff_x20;
  Swift::Hasher::init(0);
  if ((*(byte *)(unaff_x20 + 4) & 1) == 0) {
    Swift::Hasher::_combine(0,param_2);
    puVar6 = *(undefined **)(lVar5 + 0x10);
    HVar3.unknown = puVar6;
    Swift::Hasher::_combine((__uint64)puVar6,param_2);
    if (puVar6 != (undefined *)0x0) {
      puVar7 = (undefined8 *)(lVar5 + 0x20);
      _swift_bridgeObjectRetain(lVar5);
      while( true ) {
        puVar6 = puVar6 + -1;
        uStack_128 = puVar7[1];
        local_130 = *puVar7;
        uStack_118 = puVar7[3];
        local_120 = puVar7[2];
        uStack_108 = puVar7[5];
        local_110 = puVar7[4];
        uStack_f8 = puVar7[7];
        uStack_100 = puVar7[6];
        local_f0 = *(undefined2 *)(puVar7 + 8);
        uStack_78 = puVar7[5];
        local_80 = puVar7[4];
        uStack_68 = puVar7[7];
        uStack_70 = puVar7[6];
        local_60 = *(undefined2 *)(puVar7 + 8);
        uStack_98 = puVar7[1];
        local_a0 = *puVar7;
        uStack_88 = puVar7[3];
        uStack_90 = puVar7[2];
        FUN_10033c8e8(&local_130,FUN_10033b85c);
        FUN_10033ab00(auStack_e8);
        FUN_10033c8e8(&local_130,FUN_10033b8f4);
        if (puVar6 == (undefined *)0x0) break;
        puVar7 = puVar7 + 9;
      }
      FUN_1003a2dd4();
      HVar3.unknown = (undefined *)unaff_x20;
    }
  }
  else {
    lVar1 = unaff_x20[2];
    lVar2 = unaff_x20[3];
    lVar4 = unaff_x20[1];
    Swift::Hasher::_combine(1,param_2);
    HVar3.unknown = auStack_e8;
    FUN_10034dfbc(HVar3.unknown,lVar5,lVar4,lVar1,lVar2);
  }
  Swift::Hasher::_finalize(HVar3);
  return;
}

