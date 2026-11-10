// rea decompile_all
// name: FUN_100550df4
// address: 0x100550df4
// body: available
// range: 0x100550df4-0x100551037 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100550fe0) */
/* WARNING: Removing unreachable block (ram,0x000100550fa0) */

void FUN_100550df4(undefined *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined *param_5)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  UTType UVar7;
  Data DVar8;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x20;
  long unaff_x21;
  undefined1 *puVar9;
  URL to;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_a0 [8];
  undefined *local_98 [3];
  long local_80;
  undefined *apuStack_78 [3];
  
  lVar4 = 0;
  local_98[0] = param_1;
  local_98[2] = (undefined *)param_4;
  apuStack_78[1] = (undefined *)param_2;
  apuStack_78[2] = (undefined *)param_3;
  FUN_10054d770();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar9 = auStack_a0 + lVar2;
  apuStack_78[0] = (undefined *)Foundation::URL::typeMetadataAccessor();
  local_80 = *(long *)(apuStack_78[0] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_80 + 0x40));
  to.unknown = puVar9 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  uVar1 = *(undefined8 *)(unaff_x20 + 0x28);
  lVar4 = *(long *)(unaff_x20 + 0x30);
  FUN_10003655c(unaff_x20 + 0x10,uVar1);
  local_98[1] = param_5;
  FUN_10054bdb4(param_5,puVar9);
  puVar5 = &DAT_100780be8;
  FUN_1001be828();
  puVar6 = puVar9;
  (**(code **)(*(long *)(puVar5 + -8) + 0x30))(puVar9,3,puVar5);
  iVar3 = (int)puVar6;
  if (iVar3 < 2) {
    if (iVar3 == 0) {
      _swift_bridgeObjectRelease(*(undefined8 *)((long)local_98 + lVar2));
      uVar10 = *(undefined8 *)((long)local_98 + lVar2 + 8);
      uVar11 = *(undefined8 *)((long)local_98 + lVar2 + 0x10);
      _swift_bridgeObjectRelease(*(undefined8 *)((long)apuStack_78 + lVar2));
      iVar3 = *(int *)(puVar5 + 0x50);
      UVar7 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
      (**(code **)(*(long *)(UVar7.unknown + -8) + 8))(puVar9 + iVar3,UVar7.unknown);
    }
    else {
      uVar10 = 0x6b7472;
      uVar11 = 0xe300000000000000;
    }
  }
  else {
    uVar10 = 0x747874;
    if (iVar3 != 2) {
      uVar10 = 0x667472;
    }
    uVar11 = 0xe300000000000000;
  }
  puVar5 = apuStack_78[2];
  (**(code **)(lVar4 + 0x10))
            (to.unknown,apuStack_78[1],apuStack_78[2],uVar10,uVar11,
             *(undefined8 *)(unaff_x20 + 0x38),uVar1,lVar4);
  _swift_bridgeObjectRelease(uVar11);
  if (unaff_x21 == 0) {
    DVar8.unknown = local_98[1];
    FUN_100550874();
    Foundation::Data::_write(to,(NSDataWritingOptions)0x0,DVar8);
    (**(code **)(local_80 + 0x20))(local_98[0],to.unknown,apuStack_78[0]);
    FUN_1000863a4(DVar8.unknown,puVar5);
  }
  return;
}

