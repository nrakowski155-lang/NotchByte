// rea decompile_all
// name: FUN_10048c61c
// address: 0x10048c61c
// body: available
// range: 0x10048c61c-0x10048c947 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048c61c(undefined8 param_1,undefined8 *param_2,undefined4 param_3,ulong param_4,
                  ulong param_5,ulong param_6)

{
  long lVar1;
  int iVar2;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 uVar3;
  ulong extraout_x8_01;
  undefined8 *puVar4;
  long extraout_x8_02;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long extraout_x12;
  long lVar9;
  BufferingPolicy BVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uStack_80;
  undefined4 local_74;
  undefined8 local_70;
  ulong local_68;
  
  local_74 = param_3;
  local_70 = param_1;
  local_68 = param_6;
  if (param_4 == 1) {
    lVar1 = 0;
    FUN_10048ea30(0,*(undefined8 *)(param_5 & 0xfffffffffffffffe),
                  *(undefined8 *)(param_6 & 0xfffffffffffffffe));
    lVar13 = *(long *)(lVar1 + -8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0);
    lVar12 = (long)&uStack_80 - extraout_x8;
LAB_10048c754:
    lVar9 = 0x20;
    uVar5 = param_4;
    do {
      if (param_4 == 1) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(lVar1 + lVar9);
      }
      *(undefined8 *)(lVar12 + iVar2) = *(undefined8 *)*param_2;
      _swift_retain();
      lVar9 = lVar9 + 0x10;
      uVar5 = uVar5 - 1;
      param_2 = param_2 + 1;
    } while (uVar5 != 0);
    uVar3 = 0;
  }
  else {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    puVar4 = (undefined8 *)((long)&uStack_80 - (param_4 * 8 + 0xf & 0xfffffffffffffff0));
    if (param_4 != 0) {
      puVar6 = puVar4;
      puVar11 = (undefined8 *)(param_5 & 0xfffffffffffffffe);
      uVar5 = param_4;
      puVar14 = (undefined8 *)(local_68 & 0xfffffffffffffffe);
      do {
        uVar3 = 0xff;
        FUN_10048ea30(0xff,*puVar11,*puVar14);
        *puVar6 = uVar3;
        uVar5 = uVar5 - 1;
        puVar6 = puVar6 + 1;
        puVar11 = puVar11 + 1;
        puVar14 = puVar14 + 1;
      } while (uVar5 != 0);
    }
    lVar1 = 0;
    _swift_getTupleTypeMetadata(0,param_4,puVar4,0,0);
    lVar13 = *(long *)(lVar1 + -8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0);
    lVar12 = (long)&uStack_80 - extraout_x8_00;
    if (param_4 != 0) goto LAB_10048c754;
    uVar3 = 1;
  }
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(uVar3);
  *(ulong *)(lVar12 + -0x30) = param_4;
  *(ulong *)(lVar12 + -0x28) = param_5;
  *(ulong *)(lVar12 + -0x20) = local_68;
  *(long *)(lVar12 + -0x18) = lVar12;
  *(byte *)(lVar12 + -0x10) = (byte)local_74 & 1;
  if (param_4 == 1) {
    BVar10.value = (__int8)*(undefined8 *)(param_5 & 0xfffffffffffffffe);
    goto LAB_10048c898;
  }
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = (lVar12 + -0x40) - (param_4 * 8 + 0xf & 0xfffffffffffffff0);
  if ((extraout_x8_01 & 1) == 0) {
    uVar5 = 0;
    param_5 = param_5 & 0xfffffffffffffffe;
    if ((3 < param_4) && (0x1f < lVar9 - param_5)) {
      uVar5 = param_4 & 0xfffffffffffffffc;
      puVar4 = (undefined8 *)(param_5 + 0x10);
      puVar6 = (undefined8 *)(lVar9 + 0x10);
      uVar8 = uVar5;
      do {
        uVar3 = puVar4[-2];
        uVar16 = puVar4[1];
        uVar15 = *puVar4;
        puVar6[-1] = puVar4[-1];
        puVar6[-2] = uVar3;
        puVar6[1] = uVar16;
        *puVar6 = uVar15;
        puVar4 = puVar4 + 4;
        puVar6 = puVar6 + 4;
        uVar8 = uVar8 - 4;
      } while (uVar8 != 0);
      if (uVar5 == param_4) goto LAB_10048c878;
    }
    lVar7 = param_4 - uVar5;
    puVar4 = (undefined8 *)(param_5 + uVar5 * 8);
    puVar6 = (undefined8 *)(lVar9 + uVar5 * 8);
    do {
      *puVar6 = *puVar4;
      lVar7 = lVar7 + -1;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (lVar7 != 0);
  }
LAB_10048c878:
  BVar10.value = 0;
  _swift_getTupleTypeMetadata(0,param_4,lVar9,0,0);
LAB_10048c898:
  Swift::AsyncStream::Continuation::BufferingPolicy::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (**(code **)(extraout_x8_02 + 0x68))
            ((lVar12 + -0x40) - extraout_x12,
             *(undefined4 *)
              PTR___enum_case_for_Swift_AsyncStream_Continuation_BufferingPolicy_unbounded<A>_Swift_AsyncStream<A>_Continuation_BufferingPolicy_Type___>_Swift_AsyncStream<A>_Continuation_BufferingPolicy_100702f70
            );
  Swift::AsyncStream::_init(BVar10);
  (**(code **)(lVar13 + 8))(lVar12,lVar1);
  return;
}

