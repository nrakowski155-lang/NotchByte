// rea decompile_all
// name: FUN_10049f734
// address: 0x10049f734
// body: available
// range: 0x10049f734-0x10049faa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10049f734(undefined8 param_1)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar6;
  long unaff_x20;
  long lVar7;
  long lVar8;
  long lVar9;
  AsyncStream bufferingPolicy;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined *local_a0;
  code *local_98;
  undefined1 auStack_78 [24];
  
  lVar3 = _TtC8Defaults9TaskQueue::queueContinuation;
  lVar2 = 0;
  FUN_1004a0c7c();
  lVar9 = *(long *)(lVar2 + -8);
  local_98 = *(code **)(lVar9 + 0x38);
  lVar3 = unaff_x20 + lVar3;
  (*local_98)(lVar3,1,1);
  lVar4 = _TtC8Defaults9TaskQueue::lock;
  FUN_1004a0b4c();
  FUN_10049f0b0();
  *(long *)(unaff_x20 + lVar4) = lVar3;
  lVar3 = 0;
  FUN_100157060(0,&DAT_100779e20,FUN_10048a918,PTR_typeMetadataAccessor_100702fd8);
  lVar8 = *(long *)(lVar3 + -8);
  lVar10 = *(long *)(lVar8 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(lVar10 + 0xfU & 0xfffffffffffffff0);
  lVar7 = (long)&local_a0 - extraout_x8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  bufferingPolicy.unknown = (undefined *)(lVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  lVar4 = 0;
  FUN_100157060(0,&DAT_100779e28,FUN_10048a918,PTR_typeMetadataAccessor_100702f78);
  lVar12 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar11 = (long)bufferingPolicy.unknown - extraout_x8_01;
  (**(code **)(lVar12 + 0x68))
            (lVar11,*(undefined4 *)
                     PTR___enum_case_for_Swift_AsyncStream_Continuation_BufferingPolicy_unbounded<A>_Swift_AsyncStream<A>_Continuation_BufferingPolicy_Type___>_Swift_AsyncStream<A>_Continuation_BufferingPolicy_100702f70
             ,lVar4);
  bVar1 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xe,0,0,0x11,0,0);
  if ((bVar1 & 1) == 0) {
    FUN_1004a0140(lVar7,bufferingPolicy.unknown,lVar11);
  }
  else {
    FUN_10048a918(0);
    Swift::AsyncStream::_makeStream((BufferingPolicy)(__int8)lVar7,bufferingPolicy);
  }
  (**(code **)(lVar12 + 8))(lVar11,lVar4);
  lVar4 = 0;
  FUN_100157060(0,&DAT_100779cc0,FUN_1004a0c7c,PTR_typeMetadataAccessor_100701b00);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar12 = lVar11 - extraout_x8_02;
  local_a0 = bufferingPolicy.unknown;
  (**(code **)(lVar9 + 0x10))(lVar12,bufferingPolicy.unknown,lVar2);
  (*local_98)(lVar12,0,1,lVar2);
  lVar4 = _TtC8Defaults9TaskQueue::queueContinuation;
  _swift_beginAccess(unaff_x20 + _TtC8Defaults9TaskQueue::queueContinuation,auStack_78,0x21,0);
  FUN_1004a1270(lVar12,unaff_x20 + lVar4);
  _swift_endAccess(auStack_78);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar11 - (lVar10 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar8 + 0x10))(lVar11,lVar7,lVar3);
  uVar6 = (ulong)*(byte *)(lVar8 + 0x50);
  uVar13 = uVar6 + 0x20 & (uVar6 ^ 0xffffffffffffffff);
  puVar5 = &DAT_10073d788;
  _swift_allocObject(&DAT_10073d788,uVar13 + lVar10,uVar6 | 7);
  *(undefined8 *)(puVar5 + 0x10) = 0;
  *(undefined8 *)(puVar5 + 0x18) = 0;
  (**(code **)(lVar8 + 0x20))(puVar5 + uVar13,lVar11,lVar3);
  FUN_10049ac24(param_1,&DAT_100779e38,puVar5);
  _swift_release();
  FUN_10024dacc(param_1,&DAT_100778de8);
  (**(code **)(lVar9 + 8))(local_a0,lVar2);
  (**(code **)(lVar8 + 8))(lVar7,lVar3);
  return unaff_x20;
}

