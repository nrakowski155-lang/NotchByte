// rea decompile_all
// name: FUN_1003bfbc0
// address: 0x1003bfbc0
// body: available
// range: 0x1003bfbc0-0x1003bfc9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003bfbc0(undefined8 param_1,long param_2)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  long unaff_x21;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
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
      uStack_78 = puVar2[5];
      local_80 = puVar2[4];
      uStack_68 = puVar2[7];
      uStack_70 = puVar2[6];
      local_60 = puVar2[8];
      uStack_98 = puVar2[1];
      local_a0 = *puVar2;
      uStack_88 = puVar2[3];
      uStack_90 = puVar2[2];
      puVar2 = &local_a0;
      FUN_1003414fc();
      FUN_10043af40();
      uVar3 = *puVar2;
      uVar1 = *(undefined1 *)(puVar2 + 1);
      FUN_1003414fc(&local_a0);
      FUN_100398f98(uVar3,uVar1,1,param_1,&local_a0);
      FUN_100341570(&local_a0);
      FUN_100341570(&local_a0);
      if (unaff_x21 != 0) break;
      lVar5 = lVar5 + 0x48;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    _swift_bridgeObjectRelease(param_2);
  }
  return;
}

