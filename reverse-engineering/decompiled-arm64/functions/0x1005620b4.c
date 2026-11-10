// rea decompile_all
// name: FUN_1005620b4
// address: 0x1005620b4
// body: available
// range: 0x1005620b4-0x1005621cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1005620b4(void)

{
  bool bVar1;
  long unaff_x20;
  long lVar2;
  long lVar3;
  undefined8 local_100;
  undefined8 uStack_f8;
  long lStack_f0;
  undefined8 uStack_df;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined2 uStack_b8;
  undefined6 local_b6;
  undefined2 uStack_b0;
  undefined8 uStack_ae;
  undefined8 local_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_7f;
  undefined8 local_70;
  long lStack_68;
  long local_60;
  undefined8 uStack_4f;
  
  uStack_c8 = *(undefined8 *)(unaff_x20 + 0x18);
  local_d0 = *(undefined8 *)(unaff_x20 + 0x10);
  uStack_c0 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_b8 = (undefined2)*(undefined8 *)(unaff_x20 + 0x28);
  uStack_ae = *(undefined8 *)(unaff_x20 + 0x32);
  local_b6 = (undefined6)*(undefined8 *)(unaff_x20 + 0x2a);
  uStack_b0 = (undefined2)((ulong)*(undefined8 *)(unaff_x20 + 0x2a) >> 0x30);
  FUN_100018308(&local_d0,FUN_100556134);
  FUN_100554954(&local_70);
  FUN_100018308(&local_d0,FUN_100556180);
  lVar3 = lStack_68;
  lStack_98 = lStack_68;
  local_a0 = local_70;
  uStack_90 = local_60;
  uStack_7f = uStack_4f;
  _swift_bridgeObjectRetain(lStack_68);
  FUN_10055d52c(&local_a0);
  FUN_100018308(&local_d0,FUN_100556134);
  FUN_100554954(&local_100);
  FUN_100018308(&local_d0,FUN_100556180);
  lStack_68 = uStack_f8;
  local_70 = local_100;
  local_60 = lStack_f0;
  uStack_4f = uStack_df;
  _swift_bridgeObjectRetain(lStack_f0);
  FUN_10055d52c(&local_70);
  lVar2 = *(long *)(lVar3 + 0x10);
  _swift_bridgeObjectRelease(lVar3);
  if (lVar2 == 0) {
    lVar3 = *(long *)(lStack_f0 + 0x10);
    _swift_bridgeObjectRelease(lStack_f0);
    bVar1 = lVar3 != 0;
  }
  else {
    _swift_bridgeObjectRelease(lStack_f0);
    bVar1 = true;
  }
  return bVar1;
}

