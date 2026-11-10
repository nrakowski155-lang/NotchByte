// rea decompile_all
// name: FUN_10040fe80
// address: 0x10040fe80
// body: available
// range: 0x10040fe80-0x100410003 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10040fe80(undefined8 param_1,ulong *param_2,long param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined *puVar3;
  ulong uVar4;
  long extraout_x8;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [24];
  
  puVar3 = &DAT_100773f48;
  FUN_1001be828();
  lVar8 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  (**(code **)(lVar8 + 0x10))
            (auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_1,puVar3);
  uVar7 = *param_2;
  uVar6 = uVar7;
  _swift_isUniquelyReferenced_nonNull_native();
  *param_2 = uVar7;
  uVar4 = uVar7;
  if ((uVar6 & 1) == 0) {
    uVar4 = 0;
    FUN_10033534c(0,*(long *)(uVar7 + 0x10) + 1,1,uVar7);
    *param_2 = uVar4;
  }
  uVar6 = *(ulong *)(uVar4 + 0x10);
  uVar7 = uVar4;
  if (*(ulong *)(uVar4 + 0x18) >> 1 <= uVar6) {
    uVar7 = (ulong)(1 < *(ulong *)(uVar4 + 0x18));
    FUN_10033534c(uVar7,uVar6 + 1,1,uVar4);
    *param_2 = uVar7;
  }
  *(ulong *)(uVar7 + 0x10) = uVar6 + 1;
  (**(code **)(lVar8 + 0x20))
            (uVar7 + ((ulong)*(byte *)(lVar8 + 0x50) + 0x20 &
                     ((ulong)*(byte *)(lVar8 + 0x50) ^ 0xffffffffffffffff)) +
             *(long *)(lVar8 + 0x48) * uVar6,auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)
             ,puVar3);
  uVar6 = *param_2;
  lVar8 = *(long *)(param_3 + 0x10);
  _swift_beginAccess(lVar8 + 0x18,auStack_68,1,0);
  uVar5 = *(undefined8 *)(lVar8 + 0x18);
  uVar1 = *(undefined1 *)(lVar8 + 0x21);
  *(ulong *)(lVar8 + 0x18) = uVar6;
  uVar2 = *(undefined1 *)(lVar8 + 0x20);
  *(undefined2 *)(lVar8 + 0x20) = 0;
  _swift_bridgeObjectRetain(uVar6);
  FUN_1003eca78(uVar5,uVar2,uVar1);
  _objc_msgSend(*(ID *)(lVar8 + 0x10),"unlock");
  return;
}

