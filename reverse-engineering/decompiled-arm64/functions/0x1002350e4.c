// rea decompile_all
// name: FUN_1002350e4
// address: 0x1002350e4
// body: available
// range: 0x1002350e4-0x1002352cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002350e4(char *param_1,undefined *param_2,char *param_3,undefined *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  bool bVar5;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  _StringGuts _Var6;
  _StringComparisonResult expecting;
  long lVar8;
  char *pcVar9;
  long lVar10;
  String SVar11;
  String SVar12;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  char *local_78 [3];
  undefined *local_60;
  char *local_58;
  char *pcVar7;
  
  lVar8 = *(long *)(param_3 + 0x10);
  local_58 = param_1;
  _Var6.unknown = param_2;
  pcVar7 = param_3;
  if (lVar8 != 0) {
    _Var6.unknown = *(undefined **)(param_3 + 0x28);
    if (*(undefined **)(param_3 + 0x20) == param_1 && _Var6.unknown == param_2) {
      return;
    }
    expecting.value = (__int8)param_1;
    pcVar7 = param_1;
    param_4 = param_2;
    bVar5 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)*(undefined **)(param_3 + 0x20),_Var6,expecting);
    local_58 = (char *)CONCAT71(extraout_var,bVar5);
    if (bVar5) {
      return;
    }
    if (lVar8 != 1) {
      _Var6.unknown = *(undefined **)(param_3 + 0x38);
      if ((*(undefined **)(param_3 + 0x30) == param_1) && (_Var6.unknown == param_2)) {
        return;
      }
      pcVar7 = param_1;
      param_4 = param_2;
      bVar5 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)*(undefined **)(param_3 + 0x30),_Var6,expecting);
      local_58 = (char *)CONCAT71(extraout_var_00,bVar5);
      if (bVar5) {
        return;
      }
      if (lVar8 != 2) {
        pcVar9 = param_3 + 0x48;
        lVar10 = 2;
        do {
          lVar1 = lVar10 + 1;
          if (SCARRY8(lVar10,1)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1002352d0);
            (*pcVar4)();
          }
          _Var6.unknown = *(undefined **)pcVar9;
          if (*(undefined **)(pcVar9 + -8) == param_1 && _Var6.unknown == param_2) {
            return;
          }
          pcVar7 = param_1;
          param_4 = param_2;
          bVar5 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)*(undefined **)(pcVar9 + -8),_Var6,expecting);
          local_58 = (char *)CONCAT71(extraout_var_01,bVar5);
          if (bVar5) {
            return;
          }
          lVar10 = lVar10 + 1;
          pcVar9 = pcVar9 + 0x10;
        } while (lVar1 != lVar8);
      }
    }
  }
  local_60 = &DAT_10071bd90;
  FUN_100235eac();
  local_a0 = 0;
  uStack_98 = 0xe000000000000000;
  local_78[0] = param_3;
  _swift_bridgeObjectRetain(param_3);
  Swift::_StringGuts::grow(0x13,_Var6);
  _swift_bridgeObjectRelease(uStack_98);
  local_a0 = 0xd000000000000011;
  uStack_98 = 0x80000001005a9ca0;
  SVar11.bridgeObject = param_2;
  SVar11.str = param_1;
  SVar12.bridgeObject = param_4;
  SVar12.str = pcVar7;
  Swift::String::append(SVar11,SVar12);
  uVar3 = uStack_98;
  uVar2 = local_a0;
  FUN_100235eec();
  _swift_allocError(&DAT_10071e1c0,param_1,0,0);
  FUN_10023643c(local_78,param_1 + 0x50,&DAT_10076f8d0);
  local_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  *param_1 = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[0xe] = '\0';
  param_1[0xf] = '\0';
  param_1[0x10] = '\0';
  param_1[0x11] = '\0';
  param_1[0x12] = '\0';
  param_1[0x13] = '\0';
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  param_1[0x90] = '\0';
  param_1[0x91] = '\0';
  param_1[0x92] = '\0';
  param_1[0x93] = '\0';
  param_1[0x94] = '\0';
  param_1[0x95] = '\0';
  param_1[0x96] = '\0';
  param_1[0x97] = '\0';
  param_1[0x88] = '\0';
  param_1[0x89] = '\0';
  param_1[0x8a] = '\0';
  param_1[0x8b] = '\0';
  param_1[0x8c] = '\0';
  param_1[0x8d] = '\0';
  param_1[0x8e] = '\0';
  param_1[0x8f] = '\0';
  param_1[0x80] = '\0';
  param_1[0x81] = '\0';
  param_1[0x82] = '\0';
  param_1[0x83] = '\0';
  param_1[0x84] = '\0';
  param_1[0x85] = '\0';
  param_1[0x86] = '\0';
  param_1[0x87] = '\0';
  param_1[0x78] = '\0';
  param_1[0x79] = '\0';
  param_1[0x7a] = '\0';
  param_1[0x7b] = '\0';
  param_1[0x7c] = '\0';
  param_1[0x7d] = '\0';
  param_1[0x7e] = '\0';
  param_1[0x7f] = '\0';
  param_1[0x98] = '\0';
  param_1[0x99] = '\0';
  param_1[0x9a] = '\0';
  param_1[0x9b] = '\0';
  param_1[0x9c] = '\0';
  param_1[0x9d] = '\0';
  param_1[0x9e] = '\0';
  param_1[0x9f] = '\0';
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  param_1[0x30] = '\0';
  param_1[0x31] = '\0';
  param_1[0x32] = '\0';
  param_1[0x33] = '\0';
  param_1[0x34] = '\0';
  param_1[0x35] = '\0';
  param_1[0x36] = '\0';
  param_1[0x37] = '\0';
  param_1[0x28] = '\0';
  param_1[0x29] = '\0';
  param_1[0x2a] = '\0';
  param_1[0x2b] = '\0';
  param_1[0x2c] = '\0';
  param_1[0x2d] = '\0';
  param_1[0x2e] = '\0';
  param_1[0x2f] = '\0';
  param_1[0x40] = '\0';
  param_1[0x41] = '\0';
  param_1[0x42] = '\0';
  param_1[0x43] = '\0';
  param_1[0x44] = '\0';
  param_1[0x45] = '\0';
  param_1[0x46] = '\0';
  param_1[0x47] = '\0';
  param_1[0x38] = '\0';
  param_1[0x39] = '\0';
  param_1[0x3a] = '\0';
  param_1[0x3b] = '\0';
  param_1[0x3c] = '\0';
  param_1[0x3d] = '\0';
  param_1[0x3e] = '\0';
  param_1[0x3f] = '\0';
  param_1[0x48] = '\0';
  param_1[0x49] = '\0';
  param_1[0x4a] = '\0';
  param_1[0x4b] = '\0';
  param_1[0x4c] = '\0';
  param_1[0x4d] = '\0';
  param_1[0x4e] = '\0';
  param_1[0x4f] = '\0';
  FUN_100235f2c(&local_a0);
  FUN_100235f74(local_78);
  _swift_willThrow();
  return;
}

