// rea decompile_all
// name: FUN_10034c930
// address: 0x10034c930
// body: available
// range: 0x10034c930-0x10034cbe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10034c930(_StringGuts param_1,undefined8 param_2,char *param_3,void *param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  char *pcVar3;
  undefined8 uVar4;
  String SVar5;
  String SVar6;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (DAT_100772d10 != -1) {
    _swift_once(&DAT_100772d10,FUN_1003d6768);
  }
  uStack_68 = DAT_100783838;
  local_70 = DAT_100783830;
  uStack_58 = DAT_100783848;
  uStack_60 = DAT_100783840;
  uStack_48 = DAT_100783858;
  local_50 = DAT_100783850;
  uStack_38 = DAT_100783868;
  uStack_40 = DAT_100783860;
  FUN_10026ac84(&local_70);
  puVar1 = &local_70;
  FUN_1003d6f28(puVar1,param_1.unknown);
  FUN_10026ac50();
  if (((ulong)puVar1 & 1) == 0) {
    FUN_10026ac84(param_1.unknown);
    if (DAT_100772d18 != -1) {
      _swift_once(&DAT_100772d18,FUN_1003d6808);
    }
    uStack_a8 = uRam0000000100783878;
    local_b0 = _DAT_100783870;
    uStack_98 = uRam0000000100783888;
    uStack_a0 = _DAT_100783880;
    uStack_88 = uRam0000000100783898;
    local_90 = _DAT_100783890;
    uStack_78 = uRam00000001007838a8;
    uStack_80 = _DAT_1007838a0;
    FUN_10026ac84(&local_b0);
    puVar1 = &local_b0;
    FUN_1003d6f28(puVar1,param_1.unknown);
    FUN_10026ac50(&local_b0);
    FUN_10026ac50();
    if (((ulong)puVar1 & 1) == 0) {
      FUN_10026ac84(param_1.unknown);
      if (DAT_100772d20 != -1) {
        _swift_once(&DAT_100772d20,FUN_1003d68a8);
      }
      uStack_e8 = uRam00000001007838b8;
      local_f0 = _DAT_1007838b0;
      uStack_d8 = uRam00000001007838c8;
      uStack_e0 = _DAT_1007838c0;
      uStack_c8 = uRam00000001007838d8;
      local_d0 = _DAT_1007838d0;
      uStack_b8 = uRam00000001007838e8;
      uStack_c0 = _DAT_1007838e0;
      FUN_10026ac84(&local_f0);
      puVar1 = &local_f0;
      FUN_1003d6f28(puVar1,param_1.unknown);
      FUN_10026ac50(&local_f0);
      FUN_10026ac50();
      if (((ulong)puVar1 & 1) == 0) {
        FUN_10026ac84(param_1.unknown);
        if (DAT_100772d28 != -1) {
          _swift_once(&DAT_100772d28,FUN_1003d6948);
        }
        uStack_128 = uRam00000001007838f8;
        local_130 = _DAT_1007838f0;
        uStack_118 = uRam0000000100783908;
        uStack_120 = _DAT_100783900;
        uStack_108 = uRam0000000100783918;
        local_110 = _DAT_100783910;
        uStack_f8 = uRam0000000100783928;
        uStack_100 = _DAT_100783920;
        FUN_10026ac84(&local_130);
        uVar2 = 0;
        FUN_1003d6f28();
        FUN_10026ac50(&local_130);
        FUN_10026ac50();
        if ((uVar2 & 1) == 0) {
          Swift::_StringGuts::grow(0x2b,param_1);
          pcVar3 = (char *)0xe000000000000000;
          _swift_bridgeObjectRelease();
          FUN_1003d6b04();
          SVar5.bridgeObject = param_1.unknown;
          SVar5.str = pcVar3;
          SVar6.bridgeObject = param_4;
          SVar6.str = param_3;
          Swift::String::append(SVar5,SVar6);
          _swift_bridgeObjectRelease(param_1.unknown);
          uVar4 = 0xd000000000000029;
          puVar1 = (undefined8 *)0x80000001005beac0;
          FUN_100377390(0xd000000000000029,0x80000001005beac0,0xd00000000000001f,0x80000001005beaa0,
                        0x109);
          _swift_bridgeObjectRelease();
          FUN_100341530();
          _swift_allocError(&DAT_100731d78,puVar1,0,0);
          *puVar1 = uVar4;
          _swift_willThrow();
          return;
        }
      }
    }
  }
  FUN_100285f94();
  return;
}

