// rea decompile_all
// name: FUN_10011f444
// address: 0x10011f444
// body: available
// range: 0x10011f444-0x10011f5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10011f444(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  code *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  void *aBlock;
  undefined *puVar4;
  long unaff_x20;
  undefined8 uVar5;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  
  uVar5 = *(undefined8 *)(unaff_x20 + 0x18);
  puVar2 = &DAT_100710e30;
  _swift_allocObject(&DAT_100710e30,0x40,7);
  *(long *)(puVar2 + 0x10) = unaff_x20;
  *(undefined8 *)(puVar2 + 0x18) = param_2;
  *(undefined8 *)(puVar2 + 0x20) = param_3;
  *(undefined8 *)(puVar2 + 0x28) = param_1;
  *(undefined8 *)(puVar2 + 0x30) = param_4;
  *(undefined8 *)(puVar2 + 0x38) = param_5;
  puVar3 = &DAT_100710e58;
  _swift_allocObject(&DAT_100710e58,0x20,7);
  *(code **)(puVar3 + 0x10) = FUN_10011f9bc;
  *(undefined **)(puVar3 + 0x18) = puVar2;
  local_70 = FUN_10001a570;
  local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_88 = 0x42000000;
  local_80 = FUN_10011f244;
  puStack_78 = &DAT_100710e70;
  local_68 = puVar3;
  aBlock = __Block_copy(&local_90);
  puVar4 = local_68;
  _swift_retain();
  _swift_bridgeObjectRetain(param_3);
  _swift_retain(param_5);
  _swift_retain(puVar3);
  _swift_release(puVar4);
  _dispatch_sync(uVar5,aBlock);
  __Block_release(aBlock);
  puVar4 = puVar3;
  _swift_isEscapingClosureAtFileLocation(puVar3,"",0x4f,0x11,0x1c,1);
  _swift_release(puVar2);
  _swift_release(puVar3);
  if (((ulong)puVar4 & 1) == 0) {
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10011f5ac);
  (*pcVar1)();
}

