// rea decompile_all
// name: FUN_100563be8
// address: 0x100563be8
// body: available
// range: 0x100563be8-0x100563eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100563be8(long param_1,undefined8 *param_2)

{
  ObservedObject OVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  Wrapper WVar5;
  Wrapper dynamicMember;
  undefined8 uVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long extraout_x8;
  long extraout_x12;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined *puVar13;
  ObservedObject<undefined> OVar14;
  long local_110;
  long local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_df;
  undefined8 local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  undefined2 uStack_b8;
  undefined6 local_b6;
  undefined2 uStack_b0;
  undefined8 uStack_ae;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_7f;
  
  puVar13 = &DAT_100781460;
  local_108 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar13 + -8) + 0x40));
  lVar10 = (long)&local_110 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar10 - extraout_x12;
  OVar1.unknown = (undefined *)*param_2;
  uVar6 = param_2[1];
  uVar3 = 0;
  FUN_100579388();
  puVar4 = &DAT_10077fe18;
  FUN_100002a04(&DAT_10077fe18,FUN_100579388,&TargetProtocolConformanceDescriptor_1006801d8);
  puVar9 = puVar4;
  WVar5 = SwiftUI::ObservedObject::_get_projectedValue(OVar1);
  dynamicMember.unknown = &DAT_10067f050;
  _swift_getKeyPath();
  SwiftUI::ObservedObject::Wrapper::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  _swift_release(WVar5.unknown);
  puVar8 = (undefined8 *)(local_c0 & 0xff);
  FUN_100561d10(lVar11,local_d0,uStack_c8);
  _swift_release(uStack_c8);
  _swift_release(local_d0);
  uStack_c8 = param_2[3];
  local_d0 = param_2[2];
  local_c0 = param_2[4];
  uStack_b8 = (undefined2)param_2[5];
  uStack_ae = *(undefined8 *)((long)param_2 + 0x32);
  local_b6 = (undefined6)*(undefined8 *)((long)param_2 + 0x2a);
  uStack_b0 = (undefined2)((ulong)*(undefined8 *)((long)param_2 + 0x2a) >> 0x30);
  FUN_100018308(&local_d0,FUN_100556134);
  FUN_100554954(&local_100);
  FUN_100018308(&local_d0,FUN_100556180);
  uStack_98 = uStack_f8;
  local_a0 = local_100;
  uStack_90 = uStack_f0;
  uStack_7f = uStack_df;
  FUN_10055d52c(&local_a0);
  puVar13 = (undefined *)0x0;
  OVar14.unknown = (undefined *)0x0;
  uVar12 = 0;
  if (uStack_7f._7_1_ == '\x01') {
    puVar13 = &DAT_100780938;
    FUN_1001be828();
    _swift_initStaticObject();
    _swift_retain(uVar6);
    OVar14 = SwiftUI::ObservedObject::init();
    puVar8 = puVar4;
    uVar12 = uVar3;
  }
  uVar3 = 0;
  FUN_100561f6c();
  FUN_10023643c(lVar11,lVar10,&DAT_100781460);
  lVar2 = local_108;
  local_110 = lVar10;
  FUN_10023643c(lVar10,local_108,&DAT_100781460);
  puVar7 = &DAT_1007816c8;
  FUN_1001be828();
  puVar4 = (undefined8 *)(lVar2 + *(int *)(puVar7 + 0x30));
  *puVar4 = puVar13;
  puVar4[1] = 0;
  puVar4[2] = OVar14.unknown;
  puVar4[3] = uVar12;
  puVar4 = (undefined8 *)(lVar2 + *(int *)(puVar7 + 0x40));
  *puVar4 = uVar6;
  puVar4[1] = uVar3;
  puVar4[2] = puVar8;
  puVar4[3] = puVar9;
  FUN_100561514(puVar13,0,OVar14.unknown,uVar12);
  FUN_100561514(uVar6,uVar3,puVar8,puVar9);
  FUN_10024dacc(lVar11,&DAT_100781460);
  FUN_100561540(uVar6,uVar3,puVar8,puVar9);
  FUN_100561540(puVar13,0,OVar14.unknown,uVar12);
  FUN_10024dacc(local_110,&DAT_100781460);
  return;
}

