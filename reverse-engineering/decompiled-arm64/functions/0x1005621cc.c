// rea decompile_all
// name: FUN_1005621cc
// address: 0x1005621cc
// body: available
// range: 0x1005621cc-0x1005622ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1005621cc(void)

{
  bool bVar1;
  long unaff_x20;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_140;
  undefined8 uStack_138;
  long lStack_130;
  undefined8 uStack_11f;
  undefined8 local_110;
  long lStack_108;
  undefined8 uStack_100;
  undefined1 uStack_f8;
  undefined1 local_f7;
  undefined6 uStack_f6;
  undefined1 uStack_f0;
  undefined1 uStack_ef;
  undefined7 uStack_ee;
  undefined1 uStack_e7;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined2 uStack_c8;
  undefined6 local_c6;
  undefined2 uStack_c0;
  undefined8 uStack_be;
  undefined8 local_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 uStack_5f;
  
  uStack_d8 = *(undefined8 *)(unaff_x20 + 0x18);
  local_e0 = *(undefined8 *)(unaff_x20 + 0x10);
  uStack_d0 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_c8 = (undefined2)*(undefined8 *)(unaff_x20 + 0x28);
  uStack_be = *(undefined8 *)(unaff_x20 + 0x32);
  local_c6 = (undefined6)*(undefined8 *)(unaff_x20 + 0x2a);
  uStack_c0 = (undefined2)((ulong)*(undefined8 *)(unaff_x20 + 0x2a) >> 0x30);
  FUN_100018308(&local_e0,FUN_100556134);
  FUN_100554954(&local_110);
  FUN_100018308(&local_e0,FUN_100556180);
  lVar3 = lStack_108;
  lStack_a8 = lStack_108;
  local_b0 = local_110;
  uStack_a0 = uStack_100;
  _swift_bridgeObjectRetain(lStack_108);
  FUN_10055d52c(&local_b0);
  lStack_108 = *(undefined8 *)(unaff_x20 + 0x18);
  local_110 = *(undefined8 *)(unaff_x20 + 0x10);
  uStack_100 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_f8 = (undefined1)*(undefined8 *)(unaff_x20 + 0x28);
  local_f7 = (undefined1)((ulong)*(undefined8 *)(unaff_x20 + 0x28) >> 8);
  uVar4 = *(undefined8 *)(unaff_x20 + 0x2a);
  uStack_ee = (undefined7)*(undefined8 *)(unaff_x20 + 0x32);
  uStack_e7 = (undefined1)((ulong)*(undefined8 *)(unaff_x20 + 0x32) >> 0x38);
  uStack_f6 = (undefined6)uVar4;
  uStack_f0 = (undefined1)((ulong)uVar4 >> 0x30);
  uStack_ef = (undefined1)((ulong)uVar4 >> 0x38);
  FUN_100018308(&local_110,FUN_100556134);
  FUN_100554954(&local_140);
  FUN_100018308(&local_110,FUN_100556180);
  uStack_78 = uStack_138;
  local_80 = local_140;
  local_70 = lStack_130;
  uStack_5f = uStack_11f;
  _swift_bridgeObjectRetain(lStack_130);
  FUN_10055d52c(&local_80);
  lVar2 = *(long *)(lVar3 + 0x10);
  _swift_bridgeObjectRelease(lVar3);
  if (lVar2 == 0) {
    lVar3 = *(long *)(lStack_130 + 0x10);
    _swift_bridgeObjectRelease(lStack_130);
    bVar1 = lVar3 != 0;
  }
  else {
    _swift_bridgeObjectRelease(lStack_130);
    bVar1 = true;
  }
  return bVar1;
}

