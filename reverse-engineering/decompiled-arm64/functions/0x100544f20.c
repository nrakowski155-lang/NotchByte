// rea decompile_all
// name: FUN_100544f20
// address: 0x100544f20
// body: available
// range: 0x100544f20-0x100545013 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100544f20(long param_1,long param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long extraout_x8;
  undefined1 *puVar6;
  
  puVar3 = &DAT_100780b28;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar6 = &stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_100545134(puVar6,param_2);
  bVar2 = *(byte *)(param_2 + 0x10);
  puVar3 = &DAT_10067dfd8;
  _swift_getKeyPath();
  puVar4 = &DAT_100742920;
  _swift_allocObject(&DAT_100742920,0x11,7);
  puVar4[0x10] = (bVar2 ^ 0xff) & 1;
  FUN_10023643c(puVar6,param_1,&DAT_100780b28);
  puVar5 = &DAT_100780b10;
  FUN_1001be828();
  puVar1 = (undefined8 *)(param_1 + *(int *)(puVar5 + 0x24));
  *puVar1 = puVar3;
  puVar1[1] = FUN_100029724;
  puVar1[2] = puVar4;
  FUN_10024dacc(puVar6,&DAT_100780b28);
  return;
}

