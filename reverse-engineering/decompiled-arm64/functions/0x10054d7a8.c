// rea decompile_all
// name: FUN_10054d7a8
// address: 0x10054d7a8
// body: available
// range: 0x10054d7a8-0x10054d87f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10054d7a8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  code *pcVar8;
  
  puVar2 = &DAT_100780c60;
  FUN_1001be828();
  lVar3 = 0;
  FUN_10054d770();
  lVar7 = *(long *)(*(long *)(lVar3 + -8) + 0x48);
  uVar5 = (ulong)*(byte *)(*(long *)(lVar3 + -8) + 0x50);
  uVar6 = uVar5 + 0x20 & (uVar5 ^ 0xffffffffffffffff);
  _swift_allocObject(puVar2,uVar6 + lVar7 * 3,uVar5 | 7);
  *(undefined8 *)(puVar2 + 0x18) = 6;
  *(undefined8 *)(puVar2 + 0x10) = 3;
  puVar1 = puVar2 + uVar6;
  puVar4 = &DAT_100780be8;
  FUN_1001be828();
  pcVar8 = *(code **)(*(long *)(puVar4 + -8) + 0x38);
  (*pcVar8)(puVar1,1,3,puVar4);
  (*pcVar8)(puVar1 + lVar7,2,3,puVar4);
  (*pcVar8)(puVar1 + lVar7 * 2,3,3,puVar4);
  return puVar2;
}

