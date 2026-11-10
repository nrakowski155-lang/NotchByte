// rea decompile_all
// name: FUN_10048a290
// address: 0x10048a290
// body: available
// range: 0x10048a290-0x10048a497 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10048a290(ID param_1,long param_2)

{
  undefined8 uVar1;
  TaskPriority TVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  __int64 _Var6;
  undefined *puVar7;
  long extraout_x8;
  ulong uVar8;
  undefined1 auStack_80 [8];
  ID local_78 [3];
  undefined8 local_60;
  undefined **ppuStack_58;
  
  uVar1 = 0;
  FUN_10000f128(0,&DAT_100778e08,&PTR__OBJC_CLASS___NSUbiquitousKeyValueStore_100746be0);
  puVar7 = PTR___swiftEmptySetSingleton_1007028f8;
  ppuStack_58 = &PTR_PTR_10073c5e8;
  *(undefined **)(param_2 + 0x10) = PTR___swiftEmptySetSingleton_1007028f8;
  *(undefined8 *)(param_2 + 0x18) = 0xd000000000000020;
  *(undefined8 *)(param_2 + 0x20) = 0x80000001005c2900;
  TVar2.unknown = &DAT_100778de8;
  local_78[0] = param_1;
  local_60 = uVar1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(TVar2.unknown + -8) + 0x40));
  puVar3 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  Swift::TaskPriority::get_utility(TVar2);
  TVar2 = Swift::TaskPriority::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar2.unknown + -8) + 0x38))(puVar3,0,1,TVar2.unknown);
  uVar1 = 0;
  FUN_1004a0bb4();
  _swift_allocObject();
  FUN_10049f734(puVar3,uVar1);
  *(undefined1 **)(param_2 + 0x50) = puVar3;
  uVar8 = (ulong)PTR___swiftEmptyArrayStorage_1007028e8 >> 0x3e;
  if ((uVar8 != 0) &&
     (_Var6 = Swift::_CocoaArrayWrapper::get_endIndex
                        ((_CocoaArrayWrapper)PTR___swiftEmptyArrayStorage_1007028e8), _Var6 != 0)) {
    puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_100496904();
  }
  puVar4 = &DAT_100778e10;
  FUN_1001be828();
  puVar5 = puVar4;
  _swift_allocObject();
  uVar1 = 0;
  FUN_1004a0b4c();
  FUN_10049f0b0();
  *(undefined8 *)(puVar5 + 0x10) = uVar1;
  *(undefined **)(puVar5 + 0x18) = puVar7;
  *(undefined **)(param_2 + 0x58) = puVar5;
  puVar7 = PTR___swiftEmptySetSingleton_1007028f8;
  if ((uVar8 != 0) &&
     (_Var6 = Swift::_CocoaArrayWrapper::get_endIndex
                        ((_CocoaArrayWrapper)PTR___swiftEmptyArrayStorage_1007028e8),
     puVar7 = PTR___swiftEmptySetSingleton_1007028f8, _Var6 != 0)) {
    puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_100496904();
  }
  _swift_allocObject(puVar4,0x20,7);
  puVar5 = puVar4;
  FUN_10049f0b0();
  *(undefined **)(puVar4 + 0x10) = puVar5;
  *(undefined **)(puVar4 + 0x18) = puVar7;
  *(undefined **)(param_2 + 0x60) = puVar4;
  *(undefined8 *)(param_2 + 0x68) = 0;
  FUN_10009c0cc(local_78,param_2 + 0x28);
  FUN_100486148();
  _objc_msgSend(param_1,"synchronize");
  FUN_100009f08(local_78);
  return param_2;
}

