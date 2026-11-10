// rea decompile_all
// name: FUN_100498fe0
// address: 0x100498fe0
// body: available
// range: 0x100498fe0-0x1004991cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100498fe0(undefined8 param_1)

{
  code *pcVar1;
  Optional OVar2;
  ulong *puVar3;
  undefined *puVar4;
  undefined7 extraout_var;
  long lVar6;
  undefined *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  uint uVar10;
  long extraout_x8;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined *local_68;
  undefined *local_60;
  undefined1 local_51;
  long lVar5;
  
  FUN_10000e624(param_1,&local_80);
  puVar3 = &local_90;
  _swift_dynamicCast(puVar3,&local_80,PTR___type_metadata_for_Any_1007028c8 + 8,
                     PTR___type_metadata_for_Swift_Bool_100701758,6);
  puVar7 = PTR___type_metadata_for_Swift_String_100701480;
  if ((int)puVar3 == 0) {
    puVar4 = PTR___type_metadata_for_Swift_String_100701480;
    _swift_conformsToProtocol
              (PTR___type_metadata_for_Swift_String_100701480,&TargetProtocolDescriptor_10068f05c);
    if (puVar4 == (undefined *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004991cc);
      (*pcVar1)();
    }
    OVar2 = Swift::Optional::typeMetadataAccessor();
    lVar5 = CONCAT71(extraout_var,OVar2.value);
    lVar13 = *(long *)(lVar5 + -8);
    lVar6 = lVar5;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0);
    lVar12 = (long)&local_90 - extraout_x8;
    FUN_10049cfd4();
    FUN_10049e1fc(lVar12,param_1,puVar7,PTR___type_metadata_for_Swift_Bool_100701758,puVar7,lVar6,
                  puVar4);
    lVar11 = *(long *)(puVar7 + -8);
    lVar6 = lVar12;
    (**(code **)(lVar11 + 0x30))(lVar12,1,puVar7);
    if ((int)lVar6 == 1) {
      (**(code **)(lVar13 + 8))(lVar12,lVar5);
      local_60 = (undefined *)0x0;
      uStack_78 = 0;
      local_80 = 0;
      local_68 = (undefined *)0x0;
      uStack_70 = 0;
    }
    else {
      local_68 = puVar7;
      local_60 = puVar4;
      FUN_10003c408(&local_80);
      (**(code **)(lVar11 + 0x20))();
    }
    puVar7 = &DAT_100779780;
    FUN_1001be828(&DAT_100779780);
    puVar3 = &local_90;
    _swift_dynamicCast(puVar3,&local_80,puVar7,PTR___type_metadata_for_Swift_String_100701480,6);
    if ((int)puVar3 == 0) {
      local_90 = 0;
      local_88 = 0;
    }
    uVar8 = local_90;
    FUN_10047dec0(local_90,local_88);
    local_51 = (undefined1)uVar8;
    _swift_bridgeObjectRelease(local_88);
    puVar7 = &DAT_100779788;
    FUN_1001be828(&DAT_100779788);
    puVar9 = &local_80;
    _swift_dynamicCast(puVar9,&local_51,puVar7,PTR___type_metadata_for_Swift_Bool_100701758,6);
    uVar10 = (uint)(byte)local_80;
    if ((int)puVar9 == 0) {
      uVar10 = 2;
    }
    local_90 = (ulong)uVar10;
  }
  else {
    local_90 = local_90 & 0xff;
  }
  return local_90;
}

