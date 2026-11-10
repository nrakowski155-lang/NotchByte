// rea decompile_all
// name: FUN_10039cb30
// address: 0x10039cb30
// body: available
// range: 0x10039cb30-0x10039cdeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10039cbbc to 0x10034dfbc FUN_10034dfbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10039cd20 to 0x10059b260 /usr/lib/swift/libswiftCore.dylib::Swift::String::hash (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10039cd68 to 0x10034dfbc FUN_10034dfbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10039cda8 to 0x10034dfbc FUN_10034dfbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039cb30(Hasher param_1,Hasher param_2)

{
  void *pvVar1;
  void *pvVar2;
  byte bVar3;
  String SVar4;
  __uint64 _Var5;
  Hasher HVar6;
  char *pcVar7;
  void *pvVar8;
  char *pcVar9;
  void *pvVar10;
  String *unaff_x20;
  char *pcVar11;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined2 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined2 local_70;
  
  HVar6.unknown = unaff_x20->str;
  pvVar1 = unaff_x20->bridgeObject;
  SVar4 = *unaff_x20;
  pcVar11 = unaff_x20[1].str;
  pvVar2 = unaff_x20[1].bridgeObject;
  bVar3 = *(byte *)&unaff_x20[4].str;
  if (bVar3 < 4) {
    if (bVar3 < 2) {
      if (bVar3 != 0) {
        _Var5 = 1;
        goto LAB_10039ccf0;
      }
      pcVar7 = unaff_x20[2].str;
      pvVar8 = unaff_x20[2].bridgeObject;
      pcVar9 = unaff_x20[3].str;
      pvVar10 = unaff_x20[3].bridgeObject;
      Swift::Hasher::_combine(0,param_2);
      FUN_10034dfbc(param_1.unknown,HVar6.unknown,pvVar1,pcVar11,pvVar2);
      if (pcVar7 == (char *)0x0) {
        Swift::Hasher::_combine(0,HVar6);
        return;
      }
      Swift::Hasher::_combine(1,HVar6);
      goto LAB_10039cd8c;
    }
    if (bVar3 == 2) {
      _Var5 = 2;
LAB_10039ccf0:
      Swift::Hasher::_combine(_Var5,param_2);
      Swift::String::hash(param_1,SVar4);
      return;
    }
    _Var5 = 3;
  }
  else {
    if (5 < bVar3) {
      if (bVar3 != 6) {
        if (bVar3 != 7) {
          Swift::Hasher::_combine(8,param_2);
          FUN_10034dfbc(param_1.unknown,HVar6.unknown,pvVar1,pcVar11,pvVar2);
          return;
        }
        Swift::Hasher::_combine(7,param_2);
        FUN_10034dfbc(param_1.unknown,HVar6.unknown,pvVar1,pcVar11,pvVar2);
        return;
      }
      _Var5 = 6;
      goto LAB_10039ccf0;
    }
    if (bVar3 == 4) {
      Swift::Hasher::_combine(4,param_2);
      _Var5 = *(__uint64 *)(HVar6.unknown + 0x10);
      Swift::Hasher::_combine(_Var5,param_2);
      if (_Var5 != 0) {
        pcVar11 = HVar6.unknown + 0x20;
        _swift_bridgeObjectRetain(HVar6.unknown);
        while( true ) {
          _Var5 = _Var5 - 1;
          uStack_f8 = *(undefined8 *)(pcVar11 + 8);
          local_100 = *(undefined8 *)pcVar11;
          uStack_e8 = *(undefined8 *)(pcVar11 + 0x18);
          local_f0 = *(undefined8 *)(pcVar11 + 0x10);
          uStack_d8 = *(undefined8 *)(pcVar11 + 0x28);
          local_e0 = *(undefined8 *)(pcVar11 + 0x20);
          uStack_c8 = *(undefined8 *)(pcVar11 + 0x38);
          uStack_d0 = *(undefined8 *)(pcVar11 + 0x30);
          local_c0 = *(undefined2 *)(pcVar11 + 0x40);
          uStack_88 = *(undefined8 *)(pcVar11 + 0x28);
          local_90 = *(undefined8 *)(pcVar11 + 0x20);
          uStack_78 = *(undefined8 *)(pcVar11 + 0x38);
          uStack_80 = *(undefined8 *)(pcVar11 + 0x30);
          local_70 = *(undefined2 *)(pcVar11 + 0x40);
          uStack_a8 = *(undefined8 *)(pcVar11 + 8);
          local_b0 = *(undefined8 *)pcVar11;
          uStack_98 = *(undefined8 *)(pcVar11 + 0x18);
          uStack_a0 = *(undefined8 *)(pcVar11 + 0x10);
          FUN_10033c8e8(&local_100,FUN_10033b85c);
          FUN_10033ab00(param_1.unknown);
          FUN_10033c8e8(&local_100,FUN_10033b8f4);
          if (_Var5 == 0) break;
          pcVar11 = pcVar11 + 0x48;
        }
        FUN_10033aa7c();
      }
      return;
    }
    _Var5 = 5;
  }
  Swift::Hasher::_combine(_Var5,param_2);
  pcVar7 = HVar6.unknown;
  pvVar8 = pvVar1;
  pcVar9 = pcVar11;
  pvVar10 = pvVar2;
LAB_10039cd8c:
  FUN_10034dfbc(param_1.unknown,pcVar7,pvVar8,pcVar9,pvVar10);
  return;
}

