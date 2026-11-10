// rea decompile_all
// name: FUN_100262270
// address: 0x100262270
// body: available
// range: 0x100262270-0x1002623a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100262270(undefined8 *param_1,long param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = param_4;
  uVar2 = param_5;
  FUN_10008645c();
  thunk_FUN_100462f94(param_2,param_3);
  lVar5 = lVar4;
  uVar3 = uVar2;
  FUN_10008645c(param_4,param_5);
  thunk_FUN_100462f94(param_4,param_5);
  FUN_100261fb0(param_2,param_3,lVar4,uVar2);
  _swift_bridgeObjectRelease(uVar2);
  lVar4 = *(long *)(param_2 + 0x10);
  FUN_100261fb0(param_4,param_5,lVar5,uVar3);
  _swift_bridgeObjectRelease(uVar3);
  lVar5 = *(long *)(param_4 + 0x10);
  param_1[3] = &DAT_10071ef30;
  param_1[4] = &PTR_PTR_10071eeb8;
  puVar1 = &DAT_10071eb98;
  _swift_allocObject(&DAT_10071eb98,0x50,7);
  *param_1 = puVar1;
  *(long *)(puVar1 + 0x10) = param_2;
  *(long *)(puVar1 + 0x18) = param_2 + 0x20;
  *(undefined8 *)(puVar1 + 0x20) = 0;
  *(ulong *)(puVar1 + 0x28) = lVar4 << 1 | 1;
  *(long *)(puVar1 + 0x30) = param_4;
  *(long *)(puVar1 + 0x38) = param_4 + 0x20;
  *(undefined8 *)(puVar1 + 0x40) = 0;
  *(ulong *)(puVar1 + 0x48) = lVar5 << 1 | 1;
  return;
}

