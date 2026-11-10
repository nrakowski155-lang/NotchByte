// rea decompile_all
// name: FUN_1003bd8b4
// address: 0x1003bd8b4
// body: available
// range: 0x1003bd8b4-0x1003bdb43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003bd8b4(undefined8 param_1,long *param_2)

{
  long *plVar1;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  long unaff_x21;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long local_e0;
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  byte local_60;
  undefined8 *local_48;
  
  if (*param_2 != 0) {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    FUN_1004549bc(0,2,1,FUN_1003bee20);
    if (unaff_x21 != 0) {
      return;
    }
  }
  lVar4 = param_2[2];
  lVar3 = param_2[1];
  local_60 = *(byte *)(param_2 + 5);
  lVar6 = param_2[4];
  lVar5 = param_2[3];
  local_80 = lVar3;
  lStack_78 = lVar4;
  local_70 = lVar5;
  lStack_68 = lVar6;
  if ((local_60 & 1) == 0) {
    FUN_10000fdac(&local_80,FUN_1003a2b90);
    FUN_1003a1600(1,2,1,param_1,lVar3);
  }
  else {
    FUN_10000fdac(&local_80,FUN_1003a2b90);
    FUN_1003a18d4(2,2,1,param_1,lVar3,lVar4,lVar5,lVar6);
  }
  FUN_10000fdac(&local_80,FUN_1003a2a78);
  if (unaff_x21 == 0) {
    lStack_b8 = param_2[0xb];
    local_c0 = param_2[10];
    lStack_a8 = param_2[0xd];
    lStack_b0 = param_2[0xc];
    lStack_98 = param_2[0xf];
    local_a0 = param_2[0xe];
    local_90 = param_2[0x10];
    lStack_d8 = param_2[7];
    local_e0 = param_2[6];
    lStack_c8 = param_2[9];
    lStack_d0 = param_2[8];
    plVar1 = &local_e0;
    FUN_100279fb4();
    FUN_10043b0a8();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*plVar1);
    FUN_10033af88(extraout_x8);
    FUN_100279f8c(&local_e0);
    puVar2 = (undefined8 *)param_2[0x11];
    local_48 = puVar2;
    _swift_bridgeObjectRetain();
    FUN_10043af40();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar2);
    FUN_1004549bc(extraout_x8_00);
    FUN_10006a864(&local_48);
    if (param_2[0x12] != 0) {
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      FUN_10033af88(1,2,1,param_1,FUN_1003bee6c);
    }
  }
  return;
}

