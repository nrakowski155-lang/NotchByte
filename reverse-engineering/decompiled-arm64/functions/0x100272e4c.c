// rea decompile_all
// name: FUN_100272e4c
// address: 0x100272e4c
// body: available
// range: 0x100272e4c-0x100273387 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100272e4c(long param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined *puVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  undefined8 uVar9;
  long extraout_x8;
  ulong *unaff_x20;
  long unaff_x21;
  long lVar10;
  long lVar11;
  ulong local_70;
  ulong uStack_68;
  undefined1 local_51;
  
  puVar3 = &DAT_100771038;
  FUN_1001be828();
  lVar11 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar10 = (long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_100274310();
  Swift::Encoder::_container();
  lVar4 = 0;
  FUN_100272894();
  puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x3c));
  local_70 = local_70 & 0xffffffffffffff00;
  Swift::KeyedEncodingContainer::_encodeIfPresent(*puVar1,puVar1[1],&local_70,puVar3);
  if (unaff_x21 == 0) {
    puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x34));
    local_70._0_1_ = 1;
    Swift::KeyedEncodingContainer::_encodeIfPresent(*puVar1,puVar1[1],&local_70,puVar3);
    puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x38));
    local_70 = CONCAT71(local_70._1_7_,2);
    Swift::KeyedEncodingContainer::_encodeIfPresent(*puVar1,puVar1[1],&local_70,puVar3);
    local_70 = *(ulong *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x44));
    local_51 = 3;
    puVar5 = &DAT_10076f8e8;
    FUN_1001be828(&DAT_10076f8e8);
    puVar6 = &DAT_10076f930;
    FUN_1002360c4(&DAT_10076f930,
                  PTR___protocol_witness_table_for_Swift_String___Swift_Encodable_in_Swift_100701488
                  ,PTR__Swift__Swift__Array<undefined>_>Swift__Encodable_1007016f0);
    puVar7 = &local_70;
    Swift::KeyedEncodingContainer::_encodeIfPresent(puVar7,&local_51,puVar3,puVar5,puVar6);
    local_70 = *unaff_x20;
    local_51 = 4;
    FUN_100236190();
    puVar8 = &local_70;
    Swift::KeyedEncodingContainer::_encode(puVar8,&local_51,puVar3,&DAT_10071bd90,puVar7);
    local_70 = unaff_x20[1];
    uStack_68 = unaff_x20[2];
    local_51 = 5;
    FUN_1002378fc();
    Swift::KeyedEncodingContainer::_encode(&local_70,&local_51,puVar3,&DAT_10071c318,puVar8);
    iVar2 = *(int *)(lVar4 + 0x18);
    local_70._0_1_ = 6;
    uVar9 = 0;
    FUN_100237754(0);
    puVar5 = &DAT_10076fca0;
    FUN_100002a04(&DAT_10076fca0,FUN_100237754,&TargetProtocolConformanceDescriptor_10062b5c4);
    Swift::KeyedEncodingContainer::_encode
              ((long)unaff_x20 + (long)iVar2,&local_70,puVar3,uVar9,puVar5);
    puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x1c));
    local_70._0_1_ = 7;
    Swift::KeyedEncodingContainer::_encodeIfPresent(*puVar1,puVar1[1],&local_70,puVar3);
    iVar2 = *(int *)(lVar4 + 0x20);
    local_70._0_1_ = 8;
    uVar9 = 0;
    FUN_10023a918(0);
    puVar5 = &DAT_10076ff98;
    FUN_100002a04(&DAT_10076ff98,FUN_10023a918,&TargetProtocolConformanceDescriptor_10062bbb0);
    Swift::KeyedEncodingContainer::_encode
              ((long)unaff_x20 + (long)iVar2,&local_70,puVar3,uVar9,puVar5);
    iVar2 = *(int *)(lVar4 + 0x24);
    local_70._0_1_ = 9;
    uVar9 = 0;
    FUN_100236cb4(0);
    puVar5 = &DAT_10076fac0;
    FUN_100002a04(&DAT_10076fac0,FUN_100236cb4,&TargetProtocolConformanceDescriptor_10062b22c);
    Swift::KeyedEncodingContainer::_encode
              ((long)unaff_x20 + (long)iVar2,&local_70,puVar3,uVar9,puVar5);
    puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x28));
    local_70._0_1_ = 10;
    Swift::KeyedEncodingContainer::_encodeIfPresent(*puVar1,puVar1[1],&local_70,puVar3);
    puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x2c));
    local_70._0_1_ = 0xb;
    Swift::KeyedEncodingContainer::_encodeIfPresent(*puVar1,puVar1[1],&local_70,puVar3);
    puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x30));
    local_70._0_1_ = 0xc;
    Swift::KeyedEncodingContainer::_encodeIfPresent(*puVar1,puVar1[1],&local_70,puVar3);
    puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x40));
    uVar9 = *puVar1;
    local_70 = CONCAT71(local_70._1_7_,0xd);
    Swift::KeyedEncodingContainer::_encode(uVar9,puVar1[1],&local_70,puVar3);
    puVar7 = (ulong *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x48));
    local_70 = *puVar7;
    uStack_68 = puVar7[1];
    local_51 = 0xe;
    FUN_10023ab2c();
    puVar8 = &local_70;
    Swift::KeyedEncodingContainer::_encode(puVar8,&local_51,puVar3,&DAT_10071c778,uVar9);
    puVar7 = (ulong *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x4c));
    uStack_68 = puVar7[1];
    local_70 = *puVar7;
    local_51 = 0xf;
    FUN_10023adb4();
    Swift::KeyedEncodingContainer::_encode(&local_70,&local_51,puVar3,&DAT_10071c8a0,puVar8);
    puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x50));
    local_70._0_1_ = 0x10;
    Swift::KeyedEncodingContainer::_encodeIfPresent(*puVar1,puVar1[1],&local_70,puVar3);
    puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x54));
    local_70 = CONCAT71(local_70._1_7_,0x11);
    Swift::KeyedEncodingContainer::_encodeIfPresent(*puVar1,puVar1[1],&local_70,puVar3);
    (**(code **)(lVar11 + 8))(lVar10,puVar3);
  }
  else {
    (**(code **)(lVar11 + 8))(lVar10,puVar3);
  }
  return;
}

