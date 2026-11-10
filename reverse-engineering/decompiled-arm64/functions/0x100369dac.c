// rea decompile_all
// name: FUN_100369dac
// address: 0x100369dac
// body: available
// range: 0x100369dac-0x100369ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100369df8 to 0x10034e458 FUN_10034e458 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100369dac(ulong *param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong local_70;
  ulong uStack_68;
  ulong local_60;
  ulong local_58;
  ulong uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  uVar1 = param_1[1];
  local_60 = param_1[2];
  uStack_50 = param_1[4];
  local_58 = param_1[3];
  if ((param_1[5] & 1) == 0) {
    if ((*(byte *)(param_2 + 5) & 1) == 0) {
      uVar2 = *param_1;
      uVar3 = *param_2;
      uStack_38 = param_2[2];
      local_40 = param_2[1];
      local_28 = param_2[4];
      uStack_30 = param_2[3];
      local_70 = uVar2;
      uStack_68 = uVar1;
      local_48 = uVar3;
      FUN_10006a83c(&local_70);
      FUN_100266d24(&uStack_68);
      FUN_10006a83c(&local_48);
      FUN_100266d24(&local_40);
      FUN_1003501f0(uVar2,uVar3);
      if ((uVar2 & 1) == 0) {
        FUN_10006a864(&local_48);
        FUN_100266d4c(&local_40);
        FUN_10006a864(&local_70);
        FUN_100266d4c(&uStack_68);
      }
      else {
        uVar1 = local_60;
        FUN_10034e458(local_60,local_58,uStack_50,uStack_38,uStack_30,local_28);
        FUN_10006a864(&local_48);
        FUN_100266d4c(&local_40);
        FUN_10006a864(&local_70);
        FUN_100266d4c(&uStack_68);
        if ((uVar1 & 1) != 0) {
          return 1;
        }
      }
    }
  }
  else if ((*(byte *)(param_2 + 5) & 1) != 0) {
    FUN_10034e458(uVar1,local_60,local_58,param_2[1],param_2[2],param_2[3]);
    return uVar1;
  }
  return 0;
}

