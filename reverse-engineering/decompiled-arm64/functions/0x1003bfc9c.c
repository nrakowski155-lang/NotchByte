// rea decompile_all
// name: FUN_1003bfc9c
// address: 0x1003bfc9c
// body: available
// range: 0x1003bfc9c-0x1003bfd87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003bfc9c(undefined8 param_1,long param_2)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  long unaff_x21;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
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
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  lVar4 = *(long *)(param_2 + 0x10);
  if (lVar4 != 0) {
    _swift_bridgeObjectRetain(param_2);
    lVar5 = 0x20;
    do {
      puVar2 = (undefined8 *)(param_2 + lVar5);
      uStack_78 = puVar2[0x11];
      local_80 = puVar2[0x10];
      uStack_68 = puVar2[0x13];
      uStack_70 = puVar2[0x12];
      local_60 = puVar2[0x14];
      uStack_b8 = puVar2[9];
      local_c0 = puVar2[8];
      uStack_a8 = puVar2[0xb];
      uStack_b0 = puVar2[10];
      uStack_98 = puVar2[0xd];
      local_a0 = puVar2[0xc];
      uStack_88 = puVar2[0xf];
      uStack_90 = puVar2[0xe];
      uStack_f8 = puVar2[1];
      local_100 = *puVar2;
      uStack_e8 = puVar2[3];
      uStack_f0 = puVar2[2];
      uStack_d8 = puVar2[5];
      local_e0 = puVar2[4];
      uStack_c8 = puVar2[7];
      uStack_d0 = puVar2[6];
      puVar2 = &local_100;
      FUN_1003ba2d4();
      FUN_10043af40();
      uVar3 = *puVar2;
      uVar1 = *(undefined1 *)(puVar2 + 1);
      FUN_1003ba2d4(&local_100);
      FUN_1003bf53c(uVar3,uVar1,1,param_1,&local_100);
      FUN_1003ba348(&local_100);
      if (unaff_x21 != 0) break;
      lVar5 = lVar5 + 0xa8;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    _swift_bridgeObjectRelease(param_2);
  }
  return;
}

