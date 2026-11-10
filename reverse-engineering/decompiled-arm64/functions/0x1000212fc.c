// rea decompile_all
// name: FUN_1000212fc
// address: 0x1000212fc
// body: available
// range: 0x1000212fc-0x10002140b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000212fc(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long unaff_x20;
  undefined8 uVar5;
  ushort local_60;
  undefined6 uStack_5e;
  undefined7 uStack_58;
  undefined1 uStack_51;
  undefined7 uStack_50;
  undefined1 uStack_49;
  uint uStack_48;
  ushort uStack_44;
  undefined1 uStack_42;
  undefined8 uStack_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  undefined8 uStack_29;
  
  lVar4 = *(long *)(unaff_x20 + 0x10);
  uVar5 = *(undefined8 *)(unaff_x20 + 0x20);
  local_60 = 0x100;
  if (*(char *)(unaff_x20 + 0x19) == '\0') {
    local_60 = 0;
  }
  local_60 = local_60 | *(byte *)(unaff_x20 + 0x18);
  uVar1 = 0x100;
  if (*(char *)(unaff_x20 + 0x31) == '\0') {
    uVar1 = 0;
  }
  uVar2 = 0x10000;
  if (*(char *)(unaff_x20 + 0x32) == '\0') {
    uVar2 = 0;
  }
  uVar3 = 0x1000000;
  if (*(char *)(unaff_x20 + 0x33) == '\0') {
    uVar3 = 0;
  }
  uStack_48 = uVar1 | *(byte *)(unaff_x20 + 0x30) | uVar2 | uVar3;
  uStack_44 = 0x100;
  if (*(char *)(unaff_x20 + 0x35) == '\0') {
    uStack_44 = 0;
  }
  uStack_42 = *(char *)(unaff_x20 + 0x36) != '\0';
  uStack_44 = *(char *)(unaff_x20 + 0x34) != '\0' | uStack_44;
  uStack_58 = (undefined7)uVar5;
  uStack_51 = (undefined1)((ulong)uVar5 >> 0x38);
  uStack_50 = (undefined7)*(undefined8 *)(unaff_x20 + 0x28);
  uStack_49 = (undefined1)((ulong)*(undefined8 *)(unaff_x20 + 0x28) >> 0x38);
  uStack_40 = *(undefined8 *)(lVar4 + 0x18);
  uStack_29 = *(undefined8 *)(lVar4 + 0x2f);
  uStack_30 = (undefined7)((ulong)*(undefined8 *)(lVar4 + 0x27) >> 8);
  uStack_38 = (undefined7)*(undefined8 *)(lVar4 + 0x20);
  local_31 = (undefined1)((ulong)*(undefined8 *)(lVar4 + 0x20) >> 0x38);
  *(ulong *)(lVar4 + 0x2f) = CONCAT17(uStack_42,CONCAT25(uStack_44,CONCAT41(uStack_48,uStack_49)));
  *(ulong *)(lVar4 + 0x27) = CONCAT71(uStack_50,uStack_51);
  *(undefined8 *)(lVar4 + 0x20) = uVar5;
  *(ulong *)(lVar4 + 0x18) = CONCAT62(uStack_5e,local_60);
  FUN_1000211a0(&local_60);
  FUN_100014dc4(&uStack_40);
  return;
}

