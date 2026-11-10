// rea decompile_all
// name: FUN_100542948
// address: 0x100542948
// body: available
// range: 0x100542948-0x100542b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100542948(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  _swift_bridgeObjectRelease();
  puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_100552d5c(0,4,0);
  uVar6 = (ulong)DAT_10077ec20;
  uVar3 = *(ulong *)(puVar4 + 0x10);
  uVar7 = *(ulong *)(puVar4 + 0x18);
  uVar5 = uVar7 >> 1;
  lVar1 = uVar3 + 1;
  if (uVar5 <= uVar3) {
    FUN_100552d5c(1 < uVar7,lVar1,1);
    uVar7 = *(ulong *)(puVar4 + 0x18);
    uVar5 = uVar7 >> 1;
  }
  *(long *)(puVar4 + 0x10) = lVar1;
  *(undefined8 *)(puVar4 + uVar3 * 0x20 + 0x28) = 0;
  *(undefined8 *)(puVar4 + uVar3 * 0x20 + 0x30) = 0;
  *(ulong *)(puVar4 + uVar3 * 0x20 + 0x20) = uVar6;
  puVar4[uVar3 * 0x20 + 0x38] = 0xe0;
  uVar6 = (ulong)DAT_10077ec21;
  lVar2 = uVar3 + 2;
  if ((long)uVar5 < lVar2) {
    FUN_100552d5c(1 < uVar7,lVar2,1);
    uVar7 = *(ulong *)(puVar4 + 0x18);
    uVar5 = uVar7 >> 1;
  }
  *(long *)(puVar4 + 0x10) = lVar2;
  *(undefined8 *)(puVar4 + lVar1 * 0x20 + 0x28) = 0;
  *(undefined8 *)(puVar4 + lVar1 * 0x20 + 0x30) = 0;
  *(ulong *)(puVar4 + lVar1 * 0x20 + 0x20) = uVar6;
  puVar4[lVar1 * 0x20 + 0x38] = 0xe0;
  uVar6 = (ulong)DAT_10077ec22;
  lVar1 = uVar3 + 3;
  if ((long)uVar5 < lVar1) {
    FUN_100552d5c(1 < uVar7,lVar1,1);
  }
  *(long *)(puVar4 + 0x10) = lVar1;
  *(undefined8 *)(puVar4 + lVar2 * 0x20 + 0x28) = 0;
  *(undefined8 *)(puVar4 + lVar2 * 0x20 + 0x30) = 0;
  *(ulong *)(puVar4 + lVar2 * 0x20 + 0x20) = uVar6;
  puVar4[lVar2 * 0x20 + 0x38] = 0xe0;
  uVar7 = (ulong)DAT_10077ec23;
  lVar2 = uVar3 + 4;
  if ((long)(*(ulong *)(puVar4 + 0x18) >> 1) < lVar2) {
    FUN_100552d5c(1 < *(ulong *)(puVar4 + 0x18),lVar2,1);
  }
  *(long *)(puVar4 + 0x10) = lVar2;
  *(ulong *)(puVar4 + lVar1 * 0x20 + 0x20) = uVar7;
  *(undefined8 *)(puVar4 + lVar1 * 0x20 + 0x28) = 0;
  *(undefined8 *)(puVar4 + lVar1 * 0x20 + 0x30) = 0;
  puVar4[lVar1 * 0x20 + 0x38] = 0xe0;
  FUN_1005426a0(param_2);
  auVar8._8_8_ = 1;
  auVar8._0_8_ = puVar4;
  return auVar8;
}

