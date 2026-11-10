// rea decompile_all
// name: FUN_1003d5fd8
// address: 0x1003d5fd8
// body: available
// range: 0x1003d5fd8-0x1003d61db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1003d5fd8(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  undefined8 *unaff_x20;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  uVar10 = 0;
  if (DAT_100772d10 != -1) {
    _swift_once(&DAT_100772d10,FUN_1003d6768);
  }
  uVar7 = DAT_100783868;
  uVar6 = DAT_100783860;
  uVar5 = DAT_100783858;
  uVar9 = DAT_100783850;
  lVar1 = unaff_x20[4];
  uVar3 = unaff_x20[5];
  uVar2 = unaff_x20[6];
  uVar4 = unaff_x20[7];
  uVar8 = DAT_100783830;
  FUN_10034dfa0(DAT_100783830,DAT_100783838,DAT_100783840,DAT_100783848,*unaff_x20,unaff_x20[1],
                unaff_x20[2],unaff_x20[3]);
  if ((uVar8 & 1) == 0) {
LAB_1003d6070:
    if (DAT_100772d18 != -1) {
      _swift_once(&DAT_100772d18,FUN_1003d6808);
    }
    uStack_98 = uRam0000000100783878;
    local_a0 = _DAT_100783870;
    uStack_88 = uRam0000000100783888;
    uStack_90 = _DAT_100783880;
    uStack_78 = uRam0000000100783898;
    local_80 = _DAT_100783890;
    uStack_68 = uRam00000001007838a8;
    uStack_70 = _DAT_1007838a0;
    FUN_10026ac84(&local_a0);
    uVar9 = 0;
    FUN_1003d6f28();
    FUN_10026ac50(&local_a0);
    if ((uVar9 & 1) == 0) {
      if (DAT_100772d20 != -1) {
        _swift_once(&DAT_100772d20,FUN_1003d68a8);
      }
      uStack_d8 = uRam00000001007838b8;
      local_e0 = _DAT_1007838b0;
      uStack_c8 = uRam00000001007838c8;
      uStack_d0 = _DAT_1007838c0;
      uStack_b8 = uRam00000001007838d8;
      local_c0 = _DAT_1007838d0;
      uStack_a8 = uRam00000001007838e8;
      uStack_b0 = _DAT_1007838e0;
      FUN_10026ac84(&local_e0);
      uVar9 = 0;
      FUN_1003d6f28();
      FUN_10026ac50(&local_e0);
      if ((uVar9 & 1) == 0) {
        if (DAT_100772d28 != -1) {
          _swift_once(&DAT_100772d28,FUN_1003d6948);
        }
        uStack_118 = uRam00000001007838f8;
        local_120 = _DAT_1007838f0;
        uStack_108 = uRam0000000100783908;
        uStack_110 = _DAT_100783900;
        uStack_f8 = uRam0000000100783918;
        local_100 = _DAT_100783910;
        uStack_e8 = uRam0000000100783928;
        uStack_f0 = _DAT_100783920;
        FUN_10026ac84(&local_120);
        FUN_1003d6f28(&local_120);
        FUN_10026ac50(&local_120);
        goto LAB_1003d6158;
      }
    }
  }
  else if (uVar9 == 0) {
    if (lVar1 != 0) goto LAB_1003d6070;
  }
  else if ((lVar1 == 0) ||
          (FUN_10034dfa0(uVar9,uVar5,uVar6,uVar7,lVar1,uVar3,uVar2,uVar4), (uVar9 & 1) == 0))
  goto LAB_1003d6070;
  uVar10 = 1;
LAB_1003d6158:
  return uVar10 & 1;
}

