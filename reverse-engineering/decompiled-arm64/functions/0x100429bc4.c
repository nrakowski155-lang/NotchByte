// rea decompile_all
// name: FUN_100429bc4
// address: 0x100429bc4
// body: available
// range: 0x100429bc4-0x100429c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100429bc4(undefined8 *param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 unaff_x20;
  size_t sVar6;
  undefined1 auVar7 [16];
  
  puVar1 = _malloc(0x38);
  *param_1 = puVar1;
  *puVar1 = param_2;
  puVar1[1] = param_3;
  lVar5 = *(long *)(param_3 + 0x10);
  puVar1[2] = unaff_x20;
  puVar1[3] = lVar5;
  lVar4 = *(long *)(lVar5 + -8);
  puVar1[4] = lVar4;
  sVar6 = *(size_t *)(lVar4 + 0x40);
  pvVar2 = _malloc(sVar6);
  puVar1[5] = pvVar2;
  pvVar2 = _malloc(sVar6);
  puVar1[6] = pvVar2;
  uVar3 = 0;
  FUN_100429128(0,lVar5);
  FUN_100429754(pvVar2,param_2,uVar3);
  auVar7._8_8_ = pvVar2;
  auVar7._0_8_ = FUN_100429c64;
  return auVar7;
}

