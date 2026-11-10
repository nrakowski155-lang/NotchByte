// rea decompile_all
// name: FUN_10026fe18
// address: 0x10026fe18
// body: available
// range: 0x10026fe18-0x1002702df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10026fe18(long param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  long lVar9;
  long extraout_x8;
  ulong *unaff_x20;
  long unaff_x21;
  long lVar10;
  undefined1 auStack_70 [15];
  undefined1 local_61;
  ulong local_60;
  ulong uStack_58;
  
  puVar3 = &DAT_100770f10;
  FUN_1001be828();
  lVar10 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_1002710a8();
  Swift::Encoder::_container();
  lVar4 = 0;
  FUN_10026f91c();
  puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x30));
  local_60 = local_60 & 0xffffffffffffff00;
  Swift::KeyedEncodingContainer::_encodeIfPresent(*puVar1,puVar1[1],&local_60,puVar3);
  if (unaff_x21 == 0) {
    puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x38));
    local_60._0_1_ = 1;
    Swift::KeyedEncodingContainer::_encodeIfPresent(*puVar1,puVar1[1],&local_60,puVar3);
    puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x3c));
    local_60._0_1_ = 2;
    Swift::KeyedEncodingContainer::_encodeIfPresent(*puVar1,puVar1[1],&local_60,puVar3);
    iVar2 = *(int *)(lVar4 + 0x4c);
    local_60._0_1_ = 3;
    uVar5 = 0;
    FUN_10023a374(0);
    puVar6 = &DAT_10076fe90;
    FUN_100002a04(&DAT_10076fe90,FUN_10023a374,&TargetProtocolConformanceDescriptor_10062ba70);
    Swift::KeyedEncodingContainer::_encodeIfPresent
              ((long)unaff_x20 + (long)iVar2,&local_60,puVar3,uVar5,puVar6);
    puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x50));
    local_60._0_1_ = 4;
    Swift::KeyedEncodingContainer::_encodeIfPresent(*puVar1,puVar1[1],&local_60,puVar3);
    puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x40));
    uVar5 = *puVar1;
    local_60 = CONCAT71(local_60._1_7_,5);
    Swift::KeyedEncodingContainer::_encodeIfPresent(uVar5,puVar1[1],&local_60,puVar3);
    local_60 = *unaff_x20;
    uStack_58 = unaff_x20[1];
    local_61 = 6;
    FUN_1002378fc();
    puVar7 = &local_60;
    Swift::KeyedEncodingContainer::_encode(puVar7,&local_61,puVar3,&DAT_10071c318,uVar5);
    local_60 = unaff_x20[2];
    uStack_58 = unaff_x20[3];
    local_61 = 7;
    FUN_10023ab2c();
    puVar8 = &local_60;
    Swift::KeyedEncodingContainer::_encode(puVar8,&local_61,puVar3,&DAT_10071c778,puVar7);
    local_60 = unaff_x20[4];
    local_61 = 8;
    FUN_100236190();
    Swift::KeyedEncodingContainer::_encode(&local_60,&local_61,puVar3,&DAT_10071bd90,puVar8);
    local_60._0_1_ = 9;
    Swift::KeyedEncodingContainer::_encode(unaff_x20[5],unaff_x20[6],&local_60,puVar3);
    iVar2 = *(int *)(lVar4 + 0x20);
    local_60._0_1_ = 10;
    uVar5 = 0;
    FUN_100237754(0);
    puVar6 = &DAT_10076fca0;
    FUN_100002a04(&DAT_10076fca0,FUN_100237754,&TargetProtocolConformanceDescriptor_10062b5c4);
    Swift::KeyedEncodingContainer::_encode
              ((long)unaff_x20 + (long)iVar2,&local_60,puVar3,uVar5,puVar6);
    iVar2 = *(int *)(lVar4 + 0x24);
    local_60 = CONCAT71(local_60._1_7_,0xb);
    uVar5 = 0;
    FUN_100236cb4(0);
    puVar6 = &DAT_10076fac0;
    FUN_100002a04(&DAT_10076fac0,FUN_100236cb4,&TargetProtocolConformanceDescriptor_10062b22c);
    lVar9 = (long)unaff_x20 + (long)iVar2;
    Swift::KeyedEncodingContainer::_encode(lVar9,&local_60,puVar3,uVar5,puVar6);
    puVar7 = (ulong *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x2c));
    uStack_58 = puVar7[1];
    local_60 = *puVar7;
    local_61 = 0xc;
    FUN_100237420();
    puVar7 = &local_60;
    Swift::KeyedEncodingContainer::_encodeIfPresent(puVar7,&local_61,puVar3,&DAT_10071c078,lVar9);
    local_61 = 0xd;
    local_60._0_1_ = *(undefined1 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x34));
    FUN_10023693c();
    Swift::KeyedEncodingContainer::_encodeIfPresent
              (&local_60,&local_61,puVar3,&DAT_10071bee0,puVar7);
    puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x44));
    local_60._0_1_ = 0xe;
    Swift::KeyedEncodingContainer::_encodeIfPresent(*puVar1,puVar1[1],&local_60,puVar3);
    puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x48));
    local_60._0_1_ = 0xf;
    Swift::KeyedEncodingContainer::_encodeIfPresent(*puVar1,puVar1[1],&local_60,puVar3);
    puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar4 + 0x28));
    local_60 = CONCAT71(local_60._1_7_,0x10);
    Swift::KeyedEncodingContainer::_encodeIfPresent(*puVar1,puVar1[1],&local_60,puVar3);
    (**(code **)(lVar10 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar3);
  }
  else {
    (**(code **)(lVar10 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar3);
  }
  return;
}

