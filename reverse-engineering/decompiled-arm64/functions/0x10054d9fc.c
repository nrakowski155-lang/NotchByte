// rea decompile_all
// name: FUN_10054d9fc
// address: 0x10054d9fc
// body: available
// range: 0x10054d9fc-0x10054db27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10054d9fc(undefined8 *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  UTType UVar5;
  long extraout_x8;
  undefined8 extraout_x12;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(param_2 + -8) + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = (undefined8 *)(&stack0xffffffffffffffc0 + lVar1);
  FUN_10054bdb4(extraout_x12,puVar6);
  puVar3 = &DAT_100780be8;
  FUN_1001be828();
  puVar4 = puVar6;
  (**(code **)(*(long *)(puVar3 + -8) + 0x30))(puVar6,3,puVar3);
  iVar2 = (int)puVar4;
  if (iVar2 < 2) {
    if (iVar2 == 0) {
      uVar8 = *puVar6;
      uVar7 = *(undefined8 *)(&stack0xffffffffffffffc8 + lVar1);
      _swift_bridgeObjectRelease(*(undefined8 *)(&stack0xffffffffffffffd8 + lVar1));
      _swift_bridgeObjectRelease(*(undefined8 *)(&stack0xffffffffffffffe8 + lVar1));
      iVar2 = *(int *)(puVar3 + 0x50);
      UVar5 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
      (**(code **)(*(long *)(UVar5.unknown + -8) + 8))((long)puVar6 + (long)iVar2,UVar5.unknown);
    }
    else {
      uVar7 = 0xec00000061746144;
      uVar8 = 0x6465766968637261;
    }
  }
  else if (iVar2 == 2) {
    uVar7 = 0xe900000000000074;
    uVar8 = 0x7865546e69616c70;
  }
  else {
    uVar7 = 0xe300000000000000;
    uVar8 = 0x667472;
  }
  *param_1 = uVar8;
  param_1[1] = uVar7;
  return;
}

