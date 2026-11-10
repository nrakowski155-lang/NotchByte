// rea decompile_all
// name: FUN_10002076c
// address: 0x10002076c
// body: available
// range: 0x10002076c-0x1000207e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10002076c(undefined8 param_1,long param_2,undefined2 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined7 uStack_58;
  undefined1 uStack_51;
  undefined7 local_50;
  undefined1 uStack_49;
  undefined4 local_48;
  undefined2 local_44;
  undefined1 local_42;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  undefined8 uStack_29;
  
  local_48 = (undefined4)param_5;
  uStack_58 = (undefined7)param_1;
  uStack_51 = (undefined1)((ulong)param_1 >> 0x38);
  local_50 = (undefined7)param_4;
  uStack_49 = (undefined1)((ulong)param_4 >> 0x38);
  local_42 = (undefined1)((ulong)param_5 >> 0x30);
  local_44 = (undefined2)((ulong)param_5 >> 0x20);
  local_40 = *(undefined8 *)(param_2 + 0x18);
  uStack_38 = (undefined7)*(undefined8 *)(param_2 + 0x20);
  uStack_29 = *(undefined8 *)(param_2 + 0x2f);
  uStack_31 = (undefined1)*(undefined8 *)(param_2 + 0x27);
  uStack_30 = (undefined7)((ulong)*(undefined8 *)(param_2 + 0x27) >> 8);
  *(undefined8 *)(param_2 + 0x20) = param_1;
  *(ulong *)(param_2 + 0x18) = CONCAT62(uStack_5e,param_3);
  *(ulong *)(param_2 + 0x2f) = CONCAT17(local_42,CONCAT25(local_44,CONCAT41(local_48,uStack_49)));
  *(ulong *)(param_2 + 0x27) = CONCAT71(local_50,uStack_51);
  local_60 = param_3;
  FUN_1000211a0(&local_60);
  FUN_100014dc4(&local_40);
  return;
}

