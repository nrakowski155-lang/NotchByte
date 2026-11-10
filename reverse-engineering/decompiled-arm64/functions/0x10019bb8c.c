// rea decompile_all
// name: FUN_10019bb8c
// address: 0x10019bb8c
// body: available
// range: 0x10019bb8c-0x10019be8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10019bd7c to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10019bb8c(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long local_50;
  long lStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar1 = (uint)param_2 & 0xff;
  if (uVar1 < 3) {
    if (((ulong)param_2 & 0xff) == 0) {
      if (DAT_100759c98 != -1) {
        param_2 = &DAT_100759c98;
        _swift_once(&DAT_100759c98,FUN_100140f90);
      }
      uVar4 = DAT_100782ca0;
      param_1[3] = (long)&DAT_100712620;
      FUN_10019c8a0();
      param_1[4] = (long)param_2;
      puVar2 = &DAT_100715a98;
      uVar3 = 0x40;
LAB_10019bd44:
      _swift_allocObject(puVar2,uVar3,7);
      *param_1 = (long)puVar2;
      _swift_retain(uVar4);
      FUN_10049d5a4(puVar2 + 0x10);
      _swift_release(uVar4);
      return;
    }
    if (uVar1 != 1) {
      if (DAT_100759c88 != -1) {
        param_2 = &DAT_100759c88;
        _swift_once(&DAT_100759c88,FUN_100140e18);
      }
      uVar4 = DAT_100782c90;
      param_1[3] = (long)&DAT_100713490;
      FUN_10019c7fc();
      param_1[4] = (long)param_2;
      puVar2 = &DAT_100715a70;
      _swift_allocObject(&DAT_100715a70,0x30,7);
      *param_1 = (long)puVar2;
      _swift_retain(uVar4);
      FUN_10049d5a4(&local_50);
      _swift_release(uVar4);
      *(long *)(puVar2 + 0x18) = lStack_48;
      *(long *)(puVar2 + 0x10) = local_50;
      *(undefined8 *)(puVar2 + 0x20) = local_40;
      *(undefined8 *)(puVar2 + 0x28) = uStack_38;
      return;
    }
    if (DAT_100759c80 != -1) {
      param_2 = &DAT_100759c80;
      _swift_once(&DAT_100759c80,FUN_100140d4c);
    }
    uVar4 = DAT_100782c88;
    param_1[3] = (long)&DAT_10070b520;
    FUN_10019c860();
  }
  else if (uVar1 < 5) {
    if (uVar1 != 3) {
      if (DAT_100759ca0 != -1) {
        param_2 = &DAT_100759ca0;
        _swift_once(&DAT_100759ca0,FUN_10014104c);
      }
      uVar4 = DAT_100782ca8;
      param_1[3] = (long)&DAT_100710b70;
      FUN_10019c758();
      param_1[4] = (long)param_2;
      puVar2 = &DAT_100715a48;
      uVar3 = 0x39;
      goto LAB_10019bd44;
    }
    if (DAT_100759c90 != -1) {
      param_2 = &DAT_100759c90;
      _swift_once(&DAT_100759c90,FUN_100140ec4);
    }
    uVar4 = DAT_100782c98;
    param_1[3] = (long)&DAT_100708180;
    FUN_10019c7bc();
  }
  else if (uVar1 == 5) {
    if (DAT_100759cb0 != -1) {
      param_2 = &DAT_100759cb0;
      _swift_once(&DAT_100759cb0,FUN_1001411e0);
    }
    uVar4 = DAT_100782cb8;
    param_1[3] = (long)&DAT_100709a48;
    FUN_10019c718();
  }
  else {
    if (DAT_100759ca8 != -1) {
      param_2 = &DAT_100759ca8;
      _swift_once(&DAT_100759ca8,FUN_100141114);
    }
    uVar4 = DAT_100782cb0;
    param_1[3] = (long)&DAT_100711fb0;
    FUN_10019c6d8();
  }
  param_1[4] = (long)param_2;
  _swift_retain(uVar4);
  FUN_10049d5a4(&local_50);
  _swift_release(uVar4);
  param_1[1] = lStack_48;
  *param_1 = local_50;
  return;
}

