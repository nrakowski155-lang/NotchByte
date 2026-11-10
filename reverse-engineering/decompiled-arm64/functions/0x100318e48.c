// rea decompile_all
// name: FUN_100318e48
// address: 0x100318e48
// body: available
// range: 0x100318e48-0x100319027 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100318e48(undefined8 param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 < 4) {
    if (iVar2 < 2) {
      if (iVar2 != 0) {
        if (iVar2 != 1) {
          return 1;
        }
        pcVar1 = "email:";
LAB_100318f28:
        FUN_1002a0bec(param_1,pcVar1);
        FUN_100298cb0(param_1,*(undefined8 *)(param_2 + 2));
        return 1;
      }
      pcVar1 = "othername:<unsupported>";
    }
    else {
      if (iVar2 == 2) {
        pcVar1 = "DNS:";
        goto LAB_100318f28;
      }
      if (iVar2 != 3) {
        return 1;
      }
      pcVar1 = "X400Name:<unsupported>";
    }
  }
  else if (iVar2 < 6) {
    if (iVar2 == 4) {
      FUN_1002a0bec(param_1,"DirName: ");
      FUN_1003151fc(param_1,*(undefined8 *)(param_2 + 2),0,0x82031f);
      return 1;
    }
    if (iVar2 != 5) {
      return 1;
    }
    pcVar1 = "EdiPartyName:<unsupported>";
  }
  else {
    if (iVar2 == 6) {
      pcVar1 = "URI:";
      goto LAB_100318f28;
    }
    if (iVar2 != 7) {
      if (iVar2 != 8) {
        return 1;
      }
      FUN_1002a0bec(param_1,"Registered ID");
      FUN_1002983a0(param_1,*(undefined8 *)(param_2 + 2));
      return 1;
    }
    if (**(int **)(param_2 + 2) == 0x10) {
      FUN_1002a0bec(param_1,"IP Address");
      iVar2 = 0;
      do {
        FUN_1002a0bec(param_1,":%X");
        iVar2 = iVar2 + 2;
      } while (iVar2 != 0x10);
      FUN_10029eb00(param_1,"\n");
      return 1;
    }
    if (**(int **)(param_2 + 2) == 4) {
      pcVar1 = "IP Address:%d.%d.%d.%d";
    }
    else {
      pcVar1 = "IP Address:<invalid>";
    }
  }
  FUN_1002a0bec(param_1,pcVar1);
  return 1;
}

