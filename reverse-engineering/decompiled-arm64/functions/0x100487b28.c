// rea decompile_all
// name: FUN_100487b28
// address: 0x100487b28
// body: available
// range: 0x100487b28-0x100487e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100487b28(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  Date DVar4;
  NSString *pNVar5;
  ID IVar6;
  long lVar7;
  undefined *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x20;
  TaskLocal *this;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined *local_a0 [3];
  undefined *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar3 = &DAT_100778d78;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = (long)local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar10 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar12 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  IVar6 = *(ID *)(param_1 + 0x20);
  uVar9 = *(undefined8 *)(param_1 + 0x10);
  pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar6 = _objc_msgSend(IVar6,"objectForKey:",pNVar5);
  if (IVar6 != 0) {
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(IVar6);
    FUN_10003c3f8(local_a0,&local_80);
    if (DAT_1007779e0 != -1) {
      _swift_once(&DAT_1007779e0,FUN_100486328);
    }
    this = DAT_100784440;
    _swift_retain(DAT_100784440);
    Swift::TaskLocal::get(this);
    _swift_release(this);
    lVar7 = lVar11;
    (**(code **)(lVar10 + 0x30))(lVar11,1,DVar4.unknown);
    if ((int)lVar7 != 1) {
      (**(code **)(lVar10 + 0x20))(lVar12,lVar11,DVar4.unknown);
      FUN_10000e624(&local_80,local_a0);
      FUN_10048acb0(param_1,0,1,local_a0);
      FUN_10024dacc(local_a0,&DAT_100777c00);
      uVar2 = *(undefined8 *)(unaff_x20 + 0x40);
      lVar11 = *(long *)(unaff_x20 + 0x48);
      FUN_10003655c(unaff_x20 + 0x28,uVar2);
      puVar3 = &DAT_100777cb8;
      FUN_1001be828();
      _swift_allocObject();
      *(undefined8 *)(puVar3 + 0x18) = 4;
      *(undefined8 *)(puVar3 + 0x10) = 2;
      *(undefined **)(puVar3 + 0x38) = DVar4.unknown;
      FUN_10003c408(puVar3 + 0x20);
      (**(code **)(lVar10 + 0x10))();
      FUN_10000e624(&local_80,puVar3 + 0x40);
      puVar8 = &DAT_100777c20;
      FUN_1001be828();
      local_a0[0] = puVar3;
      local_88 = puVar8;
      (**(code **)(lVar11 + 0x10))(local_a0,uVar9,uVar1,uVar2,lVar11);
      FUN_10024dacc(local_a0,&DAT_100777c00);
      uVar1 = *(undefined8 *)(unaff_x20 + 0x40);
      lVar11 = *(long *)(unaff_x20 + 0x48);
      FUN_10003655c(unaff_x20 + 0x28,uVar1);
      (**(code **)(lVar11 + 0x20))(uVar1,lVar11);
      (**(code **)(lVar10 + 8))(lVar12,DVar4.unknown);
      FUN_100009f08(&local_80);
      return;
    }
    FUN_100009f08(&local_80);
    FUN_10024dacc(lVar11,&DAT_100778d78);
  }
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  FUN_10048acb0(param_1,0,1,&local_80);
  FUN_10024dacc(&local_80,&DAT_100777c00);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x40);
  lVar10 = *(long *)(unaff_x20 + 0x48);
  FUN_10003655c(unaff_x20 + 0x28,uVar2);
  (**(code **)(lVar10 + 0x18))(uVar9,uVar1,uVar2,lVar10);
  uVar1 = *(undefined8 *)(unaff_x20 + 0x40);
  lVar10 = *(long *)(unaff_x20 + 0x48);
  FUN_10003655c(unaff_x20 + 0x28,uVar1);
  (**(code **)(lVar10 + 0x20))(uVar1,lVar10);
  return;
}

