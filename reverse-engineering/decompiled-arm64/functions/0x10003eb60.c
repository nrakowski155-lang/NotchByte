// rea decompile_all
// name: FUN_10003eb60
// address: 0x10003eb60
// body: available
// range: 0x10003eb60-0x10003ecd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010003ec18) */

void FUN_10003eb60(void)

{
  undefined *puVar1;
  void *pvVar2;
  void *pvVar3;
  long unaff_x20;
  long lVar4;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  code *local_40;
  undefined *local_38;
  
  lVar4 = *(long *)(unaff_x20 + 0x20);
  *(undefined ***)(lVar4 + 0x18) = &PTR_PTR_100705ec8;
  _swift_unknownObjectWeakAssign(lVar4 + 0x10);
  puVar1 = &DAT_100705e88;
  _swift_allocObject(&DAT_100705e88,0x18,7);
  _swift_weakInit(puVar1 + 0x10,lVar4);
  local_40 = FUN_10003f1d8;
  local_60 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_58 = 0x42000000;
  local_50 = FUN_10003f058;
  puStack_48 = &DAT_100705ea0;
  local_38 = puVar1;
  pvVar2 = __Block_copy(&local_60);
  _swift_release(local_38);
  FUN_10003fbc4(pvVar2,0);
  pvVar3 = __Block_copy(pvVar2);
  __Block_release(pvVar2);
  pvVar2 = *(void **)(lVar4 + 0x30);
  *(void **)(lVar4 + 0x30) = pvVar3;
  __Block_release(pvVar2);
  FUN_10003ea4c(1);
  return;
}

