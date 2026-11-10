// rea decompile_all
// name: FUN_1000504c4
// address: 0x1000504c4
// body: available
// range: 0x1000504c4-0x100050677 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000504c4(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  MediaController *pMVar3;
  long unaff_x20;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined5 uStack_b0;
  undefined1 local_ab;
  undefined2 uStack_aa;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 local_48;
  
  *(undefined1 *)(unaff_x20 + 0x10) = 0;
  if (DAT_100759bd0 != -1) {
    _swift_once(&DAT_100759bd0,FUN_1001081f4);
  }
  uStack_118 = DAT_100782bb0;
  local_120 = DAT_100782ba8;
  uStack_108 = DAT_100782bc0;
  uStack_110 = DAT_100782bb8;
  uStack_f8 = DAT_100782bd0;
  local_100 = DAT_100782bc8;
  local_f0 = DAT_100782bd8;
  uStack_158 = DAT_100782b70;
  local_160 = DAT_100782b68;
  uStack_148 = DAT_100782b80;
  uStack_150 = DAT_100782b78;
  uStack_138 = DAT_100782b90;
  local_140 = _DAT_100782b88;
  uStack_128 = DAT_100782ba0;
  uStack_130 = DAT_100782b98;
  uStack_178 = DAT_100782b50;
  local_180 = DAT_100782b48;
  uStack_168 = DAT_100782b60;
  uStack_170 = DAT_100782b58;
  _memmove((void *)(unaff_x20 + 0x18),&DAT_100782b48,0x98);
  FUN_100055600(&local_180);
  if (DAT_100759c30 != -1) {
    _swift_once(&DAT_100759c30,FUN_100140564);
  }
  uVar1 = DAT_100782c38;
  _swift_retain(DAT_100782c38);
  FUN_10049d5a4(&local_e8);
  _swift_release(uVar1);
  *(undefined1 *)(unaff_x20 + 0xb0) = local_ab;
  *(undefined8 *)(unaff_x20 + 200) = 0;
  *(undefined8 *)(unaff_x20 + 0xd0) = 0;
  *(undefined8 *)(unaff_x20 + 0xc0) = 0;
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1001b9530();
  *(undefined8 *)(unaff_x20 + 0xe0) = 0;
  *(undefined8 *)(unaff_x20 + 0xe8) = 0;
  *(undefined **)(unaff_x20 + 0xd8) = puVar2;
  FUN_1000556b0(&local_e8);
  *(undefined8 *)(unaff_x20 + 0x178) = uStack_60;
  *(undefined8 *)(unaff_x20 + 0x170) = local_68;
  *(undefined8 *)(unaff_x20 + 0x188) = uStack_50;
  *(undefined8 *)(unaff_x20 + 0x180) = uStack_58;
  *(undefined1 *)(unaff_x20 + 400) = local_48;
  *(undefined8 *)(unaff_x20 + 0x138) = uStack_a0;
  *(undefined8 *)(unaff_x20 + 0x130) = local_a8;
  *(undefined8 *)(unaff_x20 + 0x148) = uStack_90;
  *(undefined8 *)(unaff_x20 + 0x140) = uStack_98;
  *(undefined8 *)(unaff_x20 + 0x158) = uStack_80;
  *(undefined8 *)(unaff_x20 + 0x150) = local_88;
  *(undefined8 *)(unaff_x20 + 0x168) = uStack_70;
  *(undefined8 *)(unaff_x20 + 0x160) = uStack_78;
  *(undefined8 *)(unaff_x20 + 0xf8) = uStack_e0;
  *(undefined8 *)(unaff_x20 + 0xf0) = local_e8;
  *(undefined8 *)(unaff_x20 + 0x108) = uStack_d0;
  *(undefined8 *)(unaff_x20 + 0x100) = uStack_d8;
  *(undefined8 *)(unaff_x20 + 0x118) = uStack_c0;
  *(undefined8 *)(unaff_x20 + 0x110) = local_c8;
  *(ulong *)(unaff_x20 + 0x128) = CONCAT26(uStack_aa,CONCAT15(local_ab,uStack_b0));
  *(undefined8 *)(unaff_x20 + 0x120) = uStack_b8;
  *(undefined8 *)(unaff_x20 + 0x198) = 0x3ff0000000000000;
  *(undefined8 *)(unaff_x20 + 0x1a8) = 0x4000000000000000;
  *(undefined8 *)(unaff_x20 + 0x1a0) = 0x4024000000000000;
  Observation::ObservationRegistrar::init();
  pMVar3 = MediaRemoteAdapter::MediaController::typeMetadataAccessor();
  _swift_allocObject(pMVar3,0xb8,7);
  pMVar3 = MediaRemoteAdapter::MediaController::_init(pMVar3);
  *(MediaController **)(unaff_x20 + 0xb8) = pMVar3;
  FUN_100050924();
  FUN_100053320();
  return;
}

