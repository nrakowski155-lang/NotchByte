// rea decompile_all
// name: FUN_100094c7c
// address: 0x100094c7c
// body: available
// range: 0x100094c7c-0x100094ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100094c7c(void)

{
  undefined *puVar1;
  TaskPriority TVar2;
  undefined *puVar3;
  long lVar4;
  long extraout_x8;
  undefined8 uVar5;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  
  puVar1 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  lVar4 = (long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (DAT_100759c30 != -1) {
    _swift_once(&DAT_100759c30,FUN_100140564);
  }
  uVar5 = DAT_100782c38;
  puVar1 = &DAT_100762f08;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar1 + 0x58) = 0;
  *(undefined8 *)(puVar1 + 0x10) = uVar5;
  _swift_retain_n(uVar5,2);
  FUN_10049d5a4(&local_70);
  *(undefined8 *)(puVar1 + 0x20) = uStack_68;
  *(undefined8 *)(puVar1 + 0x18) = local_70;
  *(undefined8 *)(puVar1 + 0x30) = uStack_58;
  *(undefined8 *)(puVar1 + 0x28) = uStack_60;
  *(ulong *)(puVar1 + 0x40) = CONCAT26(uStack_42,uStack_48);
  *(undefined8 *)(puVar1 + 0x38) = local_50;
  *(undefined8 *)(puVar1 + 0x4e) = uStack_3a;
  *(ulong *)(puVar1 + 0x46) = CONCAT62(uStack_40,uStack_42);
  TVar2 = Swift::TaskPriority::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar2.unknown + -8) + 0x38))(lVar4,1,1,TVar2.unknown);
  puVar3 = &DAT_10070a230;
  _swift_allocObject(&DAT_10070a230,0x30,7);
  *(undefined8 *)(puVar3 + 0x10) = 0;
  *(undefined8 *)(puVar3 + 0x18) = 0;
  *(undefined8 *)(puVar3 + 0x20) = uVar5;
  *(undefined **)(puVar3 + 0x28) = puVar1;
  _swift_retain(puVar1);
  FUN_1001abae0(lVar4,&DAT_100762f18,puVar3);
  uVar5 = *(undefined8 *)(puVar1 + 0x58);
  *(long *)(puVar1 + 0x58) = lVar4;
  _swift_release(uVar5);
  DAT_100762f00 = puVar1;
  return;
}

